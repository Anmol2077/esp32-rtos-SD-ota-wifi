void rt5_runtime_1()
{
	switch( bitRead( GBState[90] , gettimestampall ))
	{
	case 0:
	{
		oldtime = realmicrotime;
		vbitSet( GBState[90] , gettimestampall );
		break;
	}
	default:
	{
		runtime = realmicrotime - oldtime - 5000;
		str_buff_union = "Runtime Core 1 - ";
		str_buff_union += runtime;
		str_buff_union += " us";
		ReportData(0,0);
		vbitClear( GBState[90] , gettimestampall );
		vbitClear( GBState[89] , getruntimecore1 );
		break;
	}
	}
}

void get_init_status_display_implicit()
{
	switch( bitRead( GBState[82] , displayinitialized)) {case 0: {

		str_buff_union = err8;
		ReportData(0,0);
		break;
	}
	default:
	{
		str_buff_union = info4;
		ReportData(0,0);
		str_buff_union = info5;
		ReportData(0,0);
		break;
	}}
}
