void rt5_runtime_0()
{
	switch( bitRead( GBState[90] , gettimestampall ))
	{
	case 0:
	{
		oldtime = esp_timer_get_time();
		vbitSet( GBState[90] , gettimestampall );
		break;
	}
	default:
	{
		runtime = esp_timer_get_time() - oldtime - 5000;
		str_buff_union = "Runtime Core 0 - ";
		str_buff_union += runtime;
		str_buff_union += " us";
		ReportData(0,0);
		vbitClear( GBState[90] , gettimestampall );
		vbitClear( GBState[88] , getruntimecore0 );
		break;
	}
	}
}
