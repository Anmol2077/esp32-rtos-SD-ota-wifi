void realtime10score0() {

	switch( bitRead( GBState[76] , singletask10sCore0 ) ) {case 1: { C0_singletask10sCore0(); break; } }

}

void C0_singletask10sCore0() {

	vbitClear( GBState[76] , singletask10sCore0 );
}
