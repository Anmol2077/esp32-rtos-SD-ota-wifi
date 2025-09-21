void realtime20ms() {

	switch( bitRead( GBState[70] , singletask20ms )) {case 1: { C1_singletask20ms(); break; } }

}

void C1_singletask20ms(){

#ifdef espwifi
	watchdog_timer_core1 = 0;//resetting watchdog
#endif



	ReportData(88,0);
	vbitClear( GBState[70] , singletask20ms ); }
