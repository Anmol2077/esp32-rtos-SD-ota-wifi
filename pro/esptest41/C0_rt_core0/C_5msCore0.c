void realtime5mscore0() {

	switch( bitRead( GBState[68] , singletask5msCore0 ) ) {case 1: { C0_singletask5msCore0(); break; } }

	switch( bitRead( GBState[88] , getruntimecore0 )) {case 1: { rt5_runtime_0(); break; } }

}

void C0_singletask5msCore0() {


	vbitClear( GBState[68] , singletask5msCore0 );
}
