void realtime200mscore0() {

	switch( bitRead( GBState[73] , singletask200msCore0 ) ) {case 1: { C0_singletask200msCore0(); break; } }

}

void C0_singletask200msCore0() {


	vbitClear( GBState[73] , singletask200msCore0 );
}
