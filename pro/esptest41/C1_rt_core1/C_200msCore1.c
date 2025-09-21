void realtime200ms() {

	switch( bitRead( GBState[73] , singletask200ms )) {case 1: { C1_singletask200ms(); break; } }

	switch( bitRead( GBState[86] , enable_rng )) {case 1: { cyclic_rng(); break; } }

	SD_OTA_begin_cyclic();
}

void C1_singletask200ms(){


	ReportData(91,0);
	vbitClear( GBState[73] , singletask200ms ); }
