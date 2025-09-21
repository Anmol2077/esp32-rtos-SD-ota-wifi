void realtime1ms() {

	switch( bitRead( GBState[66] , singletask1ms )) {case 1: { C1_singletask1ms(); break; } }
}

void C1_singletask1ms(){

	vbitClear(GBState[93] ,autoresetmcu);
	ReportData(84,0);
	vbitClear( GBState[66] , singletask1ms ); }






