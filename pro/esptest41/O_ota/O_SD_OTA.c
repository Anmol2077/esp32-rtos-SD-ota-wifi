void SD_OTA_begin_cyclic()
{
	switch(bitRead(GBState[94] , firmwareupdate) | bitRead(GBState[94] , firmwarerollback))
	{
	case 1:

		vbitClear(GBState[94] , firmwareupdate);

		if(!bitRead(GBState[82],SDinitialized))
		{
			str_buff_union = err1;
			ReportData(0,0);
		}
		else
		{
			File updateBin;

			switch(bitRead(GBState[94] , firmwarerollback))
			{
			case 1:
				updateBin = SD.open("/EXPB.bin");
				break;
			default:
				updateBin = SD.open("/EXP.bin");
				break;
			}

			   if (updateBin)
			   {
			      if(updateBin.isDirectory())
			      {
			         debug("Error, update.bin is not a file");
			         ReportData(0,125);
			         updateBin.close();
			         return;
			      }

			      size_t updateSize = updateBin.size();

			      if (updateSize > 0)
			      {
			    	 Serial.println("Starting SW update from SD");

			    	 disble_core1_watchdog_implicit();

			         switch(performUpdate(updateBin, updateSize))
			         {
			         case 0:break;
			         case 1:

			 			switch(bitRead(GBState[94] , firmwarerollback))
			 			{
			 			case 0:

				        	 str_buff_union = "EXP rename";

						      if (SD.rename("/EXP.bin", "/EXP0.bin"))
						      {
						    	 // ReportData(303,0);
						    	  str_buff_union += "d";
						      }
						      else
						      {
						    	//  ReportData(0,130);
						    	  str_buff_union += "error";
						      }

						      firmware_version_logger_read(1);
						      poweron_count_logger(1);
			 				break;
			 			}

					      str_buff_union += "..Restarting..";
					      Serial.println(str_buff_union);

					      updateBin.close();

					      delay(100);
					      ESP.restart();
			        	 break;
			         }
			      }
			      else
			      {
			    	  ReportData(0,126);
			    	  debug("Error, file is empty");
			      }

			      updateBin.close();
			   }
			   else
			   {
				   debug("Could not load update.bin from sd root");
				   ReportData(0,127);
			   }
		}
		vbitClear(GBState[94] , firmwarerollback);
		break;
	}
}

boolean performUpdate(Stream &updateSource, size_t updateSize)
{
   boolean sts = 0;

   if (Update.begin(updateSize))
   {
      size_t written = Update.writeStream(updateSource);

      if (written == updateSize)
      {
    	  Serial.println("Written : " + String(written) + " successfully");
      }
      else
      {
    	  Serial.println("Written only : " + String(written) + "/" + String(updateSize) + ". Retry?");
      }
      if (Update.end())
      {
    	 debug("OTA done!");

    	 str_buff_union = "SW update ";

         if (Update.isFinished())
         {
        	 str_buff_union += "Success";
        	 sts =1;
         }
         else
         {
        	 str_buff_union += "Failed";
        	 ReportData(0,129);
         }

         Serial.println(str_buff_union);

      }
      else
      {
    	  str_buff_union = "Error Occurred. Error #: " + String(Update.getError());
    	  Serial.println(str_buff_union);
    	  ReportData(0,0);
    	  ReportData(0,129);
      }

   }
   else
   {
      debug("Not enough space to begin OTA");
      ReportData(0,128);
   }

   return sts;
}

void SD_OTA_initialise(boolean roll)
{
	boolean critical = 0;

	debug("check for any critical process...");
	for(int i = 66 ; i < 79	; i++)
	{
		critical |= bitRead(GBState[i] , 6);
	}

	if(critical == 1)
	{
		debug("critical process activ...");
		vbitClear(GBState[94] , firmwareupdate);
		ReportData(0,134);
	}
	else
	{
		switch(bitRead(GBState[94] , firmwareupdate) | bitRead(GBState[94] , firmwarerollback))
		{
		case 1:
			ReportData(0,133);
			break;
		case 0:
			ReportData(306,0);
			if(roll)
			{
				vbitSet(GBState[94] , firmwarerollback);
				ReportData(307,0);
			}
			else
			{
				vbitSet(GBState[94] , firmwareupdate);
				ReportData(301,0);
			}
			break;
		}
	}
}
