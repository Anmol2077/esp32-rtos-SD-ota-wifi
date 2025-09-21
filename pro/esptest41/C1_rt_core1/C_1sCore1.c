void realtime1s() {

	switch( bitRead( GBState[74] , singletask1s )) {case 1: { C1_singletask1s(); break; } }

	cyclic_ram_health_check();
	cyclic_clock_timer();
	cyclic_logging_disable_timer();
	cyclic_clear_ram_timer_temp();
	cyclic_testpin_iotest();
	cyclic_timer_pin();
}

void C1_singletask1s(){

	watchdog_timer_core1 = 0;//resetting watchdog
	poweron_count_logger(0);
	init_obtain_flashtimer();
	firmware_version_logger_read(0);



	ReportData(92,0);
	vbitClear( GBState[74] , singletask1s ); }
