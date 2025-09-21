void realtime100ms() {

	switch( bitRead( GBState[72] , singletask100ms )) {case 1: { C1_singletask100ms(); break; } }

	cyclic_diag_requestprocessorcall();
	cyclic_diag_requesttimeout();
	cyclic_diag_mcuinidletimeout();
	cyclic_mcu_softresettimeout();
	cyclic_buttonread_1();
	cyclic_buttonread_2();
	cyclic_button1_service();
	cyclic_button2_service();

}

void C1_singletask100ms(){

	get_init_status_sxpander_implicit();
	init_button_initialise();

	ReportData(90,0);
	vbitClear( GBState[72] , singletask100ms ); }
