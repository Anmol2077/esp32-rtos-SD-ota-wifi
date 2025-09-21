void get_init_status_clock_implicit()
{
	switch( bitRead( GBState[91] , realtimeclock)) {case 0: {

		str_buff_union = err10;
		ReportData(0,0);
		break;
	}
	default:
	{
		str_buff_union = info2;
		ReportData(0,0);
		break;
	}}
}

void cyclic_rng()
{
	rng_v = random(0,100);
}
