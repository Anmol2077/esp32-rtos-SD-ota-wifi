void realtime2s() {

	switch( bitRead( GBState[75] , singletask2s )) {case 1: { C1_singletask2s(); break; } }
	cyclic_buttonTimeoutresetAll();
}

void C1_singletask2s(){

	get_init_status_sd_implicit();





	ReportData(93,0);
	vbitClear( GBState[75] , singletask2s ); }
