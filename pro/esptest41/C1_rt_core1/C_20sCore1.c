void realtime20s() {

	switch( bitRead( GBState[77] , singletask20s )) {case 1: { C1_singletask20s(); break; } }

}

void C1_singletask20s(){

#ifdef espwifi
	watchdog_timer_core1 = 0;//resetting watchdog
#endif

	switch(bitRead(GBState[94] , clockenabled)){case 1:{

	cyclic_init_start_clock();

	break;}default:{

	ReportData(194,0);

	break;}}

	get_init_status_clock_implicit();
//	wifi_localip_im();

	ReportData(95,0);
	vbitClear( GBState[77] , singletask20s ); }
