void realtime1mscore0() {

	switch( bitRead( GBState[66] , singletask1msCore0 ) ) {case 1: { C0_singletask1msCore0(); break; } }

	cyclic_watchdog_core0();
}

void C0_singletask1msCore0() {


	vbitClear( GBState[66] , singletask1msCore0 );
}


