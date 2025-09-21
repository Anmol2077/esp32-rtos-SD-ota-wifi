void realtime2ms() {

	switch( bitRead( GBState[67] , singletask2ms )) {case 1: { C1_singletask2ms(); break; } }

	cyclic_call_pinblink_service();
	cyclic_call_pwm_service();

}

void C1_singletask2ms(){





	ReportData(85,0);
	vbitClear( GBState[67] , singletask2ms ); }
