void cyclic_background_error_reporter()
{
	switch(fileopenfail_count)
	{
	case 0: {                      break; }
	default:
	{

		break;
	}
	}

	switch(filewritefail_count)
	{
	case 0: {                      break; }
	default:
	{

		break;
	}
	}
}

void quick_debug_report_implicit()
{
	switch(bitRead(GBState[83],quickstatedebug))
	{
	case 1:
	{
		str_buff_union = "debug - \\n";
		str_buff_union += "[\\n";

		for(int i= 0; i < 100 ; i++)
		{
			str_buff_union += i;
			str_buff_union += " - ";
			str_buff_union += String(GBState[i],HEX);
			str_buff_union += "\\n";
		}

		str_buff_union += "]";
		Serial.println(str_buff_union);
		ReportData(0,0);
		vbitClear(GBState[83],quickstatedebug);
		break;
	}
	}
}
