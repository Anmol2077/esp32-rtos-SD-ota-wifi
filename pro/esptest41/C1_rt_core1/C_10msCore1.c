void realtime10ms() {

	switch( bitRead( GBState[69] , singletask10ms )) {case 1: { C1_singletask10ms(); break; } }

	cyclic_diag_requestreadercall();
	cyclic_reset_watchdog_core1();
}

void C1_singletask10ms(){




	ReportData(87,0);
	vbitClear( GBState[69] , singletask10ms ); }


