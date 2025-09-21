void realtime1min() {

	switch( bitRead( GBState[78] , singletask1min )) {case 1: { C1_singletask1min(); break; } }

	cyclic_flashtimer_logger();
	cyclic_init_start_clock();
	cyclic_check_iopins_fault();
	cyclic_rtservices_checker();
}

void C1_singletask1min(){


	ReportData(96,0);
	vbitClear( GBState[78] , singletask1min ); }
