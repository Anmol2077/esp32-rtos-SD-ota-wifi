void realtime5ms() {

	switch( bitRead( GBState[68] , singletask5ms )) {case 1: { C1_singletask5ms(); break; } }
	switch( bitRead( GBState[89] , getruntimecore1 )) {case 1: { rt5_runtime_1(); break; } }

}

void C1_singletask5ms(){


	get_init_status_display_implicit();
	init_reset_gpx_pin_to_low();

	ReportData(86,0);
	vbitClear( GBState[68] , singletask5ms ); }


