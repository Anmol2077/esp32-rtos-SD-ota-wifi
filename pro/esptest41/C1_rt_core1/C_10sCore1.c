void realtime10s() {

	switch( bitRead( GBState[76] , singletask10s )) {case 1: { C1_singletask10s(); break; } }
}

void C1_singletask10s(){


	get_init_status_wifi_implicit();

	ReportData(94,0);
	vbitClear( GBState[76] , singletask10s ); }
