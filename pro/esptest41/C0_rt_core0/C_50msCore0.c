void realtime50mscore0() {

	switch( bitRead( GBState[71] , singletask50msCore0 ) ) {case 1: { C0_singletask50msCore0(); break; } }


}

void C0_singletask50msCore0() {


	vbitClear( GBState[71] , singletask50msCore0 );
}
