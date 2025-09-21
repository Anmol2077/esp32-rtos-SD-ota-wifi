void ReportData(unsigned long info,unsigned long error)//generic api to be called to print data
{
	boolean infostatus  = 0;
	boolean errorstatus = 0;
//	debug("report -s");
	switch(reportpending)
	{
	case 75:
	{
		#ifdef espwifi

		switch(bitRead(GBState[91] , wificonnected))
		{
		case 1:
		{

			break;
		}
		}
		#endif
		switch( bitRead( GBState[87] , enable_serialuart )) {case 1: {

		Serial.println(err6);

		break; } }

		break;
	}
	default:
	{
		if((!(info || error)))
		{
			pre_inforeport = 0;
			pre_errreport = 0;

			string_buffer[reportpending] = str_buff_union;
			visualinforeporter();
			infostatus = 1;
//			debug("report -s1");
		}
		else if(!error)
		{
			if(pre_inforeport == info)
			{
				return;
			}

			infostatus = GetSDInfoError(info,0);
			pre_inforeport = info;
			pre_errreport = 0;

			visualinforeporter();
//			debug("report -s2");
		}
		else
		{
			pre_inforeport = 0;

			if(pre_errreport == error)
			{
				switch(reportpending){case 0:{break;}

				default:
				{
					string_buffer[reportpending] = string_buffer[reportpending-1];

				break;}}
			}
			else
			{
				errorstatus = GetSDInfoError(error,1);
				pre_errreport = error;
			}

			errorstatus = 1;
			visualaudioerrorreporter();
//			debug("report -s3");
		}

		if( ((infostatus | errorstatus) == 0) && (str_buff_union == "") )
		{
			cyclic_visualaudio_reporter_clear();
//			debug("report -s4");
		}
		else
		{
			str_buff_union = "";
			reportpending =reportpending +1;
//			debug("report -s5");
		}
		break;
	}
	}
}

void cyclic_Reporter()//to be called cyclic in 1ms core 0
{
	switch(reportpendingmax<reportpending)
	{
	case 0:
	{
		switch(reportpending)
		{
		case 0:
		{
			break;
		}
		default:
		{
			reportpending=0;
			break;
		}
		}

		switch(reportpendingmax)
		{
		case 0:
		{
			break;
		}
		default:
		{
			reportpendingmax=0;
			break;
		}
		}

		break;
	}
	default:
	{
//		debug("report now1");

		switch( cyclicdisplayData(reportpendingmax) )
		{
		case 0:
		{
			break;
		}
		default:
		{
			#ifdef espwifi
			switch(bitRead(GBState[91] , wificonnected)) { case 1: {

			String Out_data	= "{\"MSG\":\""+string_buffer[reportpendingmax]+"\"}";
			webSocket.broadcastTXT(Out_data);

			break; } }
			#endif

			switch( bitRead( GBState[87] , enable_serialuart )) {case 1: {

			Serial.println(string_buffer[reportpendingmax]);

			break; } }

			cyclic_background_data_logger(reportpendingmax);

			string_buffer[reportpendingmax] = "";

			reportpendingmax=reportpendingmax+1;
			break;
		}
		}

		cyclic_visualaudio_reporter_clear();
		break;
	}
	}
}

boolean cyclicdisplayData(unsigned char num)//called from cyclic reporter
{
	if(!bitRead(GBState[82] , displayinitialized))
	{
		return 1;
	}

	switch(bitRead(GBState[82] , iicbusbusy))
	{
	case 0:
	{
		vbitSet(GBState[82] , iicbusbusy);
		break;
	}
	default:
	{
		return 0;
	}
	}

	vbitSet(GBState[82] , iicbusbusy);

	display.clearDisplay();
	display.setCursor(0,12);
	display.print(string_buffer[num]);

	vbitSet(GBState[67] , criticalprocess2ms);
	display.display();
	vbitClear(GBState[82] , iicbusbusy);
	vbitClear(GBState[67] , criticalprocess2ms);
	return 1;
}

void visualaudioerrorreporter()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 1:
	{
//		debug("error led n buzzer");
		vdigitalwrite(37,1);
		break;
	}
	}
}

void visualinforeporter()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 1:
	{
//		debug("info led");
		vdigitalwrite(36,1);
		break;
	}
	}
}

void cyclic_visualaudio_reporter_clear()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 1:
	{
//		debug("clear info error leds");
//		vbitSet( GBState[35] , 4 );
//		vbitSet( GBState[36] , 4 );
		vdigitalwrite(36,0);
		vdigitalwrite(37,0);
		break;
	}
	}
}

void resetisualaudioreporter()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 0:
	{
		vbitClear(GBState[35] ,gpx27_P2busy);
		vbitClear(GBState[35] ,gpx27_P2mode);
		debug("visual report disbled");
		vbitClear(GBState[36] ,gpx27_P3busy);
		vbitClear(GBState[36] ,gpx27_P3mode);
		break;
	}
	default:
	{
		debug("clear info error leds");
		vbitSet(GBState[35] ,gpx27_P2busy);
		vbitSet(GBState[35] ,gpx27_P2mode);
		vbitSet(GBState[35] ,gpx27_P2modeset);

		vbitSet(GBState[36] ,gpx27_P3busy);
		vbitSet(GBState[36] ,gpx27_P3mode);
		vbitSet(GBState[36] ,gpx27_P3modeset);

		vdigitalwrite(36,0);
		vdigitalwrite(37,0);
		break;
	}
	}
}
