boolean get_poweroncount_implicit(unsigned long *poc)
{
	boolean st = 0;
	String data = "";

	switch(SDprocess(POC,0,&data))
	{
	case 1:
		*poc = data.toInt();
		st = 1;
		break;
	}
	return st;
}

void disabledatalogging_temp_implicit()
{
	vbitClear( GBState[79] , dataloggercyclic );
	vbitSet( GBState[80] , temploggingdisable);
	microtime[delay_loggingdisabletimer] = realmicrotime;
}

void reset_flashtimer()
{
	String data = "0,0,0,";

	switch(SDprocess(LTIMER,1,&data))
	{
	case 1:
		  lifetime_Minutes = 0;
		  lifetime_Hours = 0;
		  lifetime_Days = 0;

		  ReportData(121,0);
		break;
	}
}

boolean store_tempstring_sd()
{
	boolean st = 0;

	switch(SDprocess(TEMPST,1,&Incoming_data))
	{
	case 1:
		st = 1;
		break;
	}
	return st;
}

void background_data_logger_implicit(String string_b)
{
	String dataString = "\n";

	  if(!b_getclocktime_implicit(&dataString))
	  {
	    dataString += "RT Clock missing - LOG - " + string_b;
	  }
	  else
	  {
	    dataString += " - LOG - " + string_b;
	  }

	switch(SDprocess(LOG,2,&dataString))
	{
	case 1:
		break;
	}
}

boolean store_wifi_num_sd()
{
	boolean status = 0;
	String ss= String(wifi_blue_value)+",";

	switch(SDprocess(WIFI,1,&ss))
	{
	case 1:
		status= 1;
		break;
	}
	  return status;
}

boolean read_wifi_num_sd()
{
	String data = "";
	boolean st = 0;
	switch(SDprocess(WIFI,0,&data))
	{
	case 1:
		wifi_blue_value = data.toInt();
		st = 1;
		break;
	}
	  return st;
}

void ReportSDfileError(e_sd_file x,boolean ow)
{
	str_buff_union = "File ";
	str_buff_union += String(FileOpenErr[x]);

	switch(ow)
	{
	case 0:
		str_buff_union += "Open";
		break;
	default:
		str_buff_union += "Write";
		break;
	}

	str_buff_union += " Failed";
	ReportData(0,0);
}
