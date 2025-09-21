void firmware_version_logger_read(boolean log)
{
	String dataString = "";
	unsigned long powcount;


	switch(SDprocess(firm,0,&dataString))
	{
	case 1:
		ReportData(304,0);
		powcount = dataString.toInt();
		if(!log)
		{
		str_buff_union = String(powcount);
		ReportData(0,0);
		}
		break;
	case 0:
		Serial.println("FIRM open error");
		break;
	}

	if(log)
	{
		powcount = powcount + 1;
		dataString = String(powcount) + ",,";

		switch(SDprocess(firm,1,&dataString))
		{
		case 0:
			Serial.println("FIRM update Error");
			break;
		}
	}
}
