void realtime10mscore0() {

	switch( bitRead( GBState[69] , singletask10msCore0 ) ) {case 1: { C0_singletask10msCore0(); break; } }

	cyclic_Reporter();
	quick_debug_report_implicit();
}

void C0_singletask10msCore0() {


	vbitClear( GBState[69] , singletask10msCore0 );
}
