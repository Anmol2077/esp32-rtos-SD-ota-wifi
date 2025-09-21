void cyclic_logging_disable_timer()
{
	switch( bitRead( GBState[79] , dataloggercyclic ))  {case 0: {
	switch( bitRead( GBState[80] , temploggingdisable))  {case 1: {

		switch( VirtualDelay(delay_loggingdisabletimer , datalogdisabletimeout) )
		{
		case 1:
		{
			vbitSet( GBState[79] , dataloggercyclic );
			vbitClear( GBState[80] , temploggingdisable);
			debug("Data logging to sd enabled successfully");
			ReportData(129,0);
			break;
		}
		}


	break; } default: { break; }}
	break; } default: { break; }}
}

void cyclic_background_data_logger(unsigned char num)
{
	String dataString = "\n";

	switch( bitRead( GBState[79] , dataloggercyclic ))
	{
	case 1:
		if(!b_getclocktime_implicit(&dataString))
		{
		  dataString += "RT Clock missing - " + string_buffer[num];
		}
		else
		{
		  dataString += " - " + string_buffer[num];
		}

		switch(SDprocess(LOG,2,&dataString))
		{
		case 0:
			break;
		}

		break;
	}
}
