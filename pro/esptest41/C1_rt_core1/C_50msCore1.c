void realtime50ms() {

	switch( bitRead( GBState[71] , singletask50ms )) {case 1: { C1_singletask50ms(); break; } }

}

void C1_singletask50ms(){








	ReportData(89,0);
	vbitClear( GBState[71] , singletask50ms ); }
