void realtime2score0() {

	switch( bitRead( GBState[75] , singletask2sCore0 ) ) {case 1: { C0_singletask2sCore0(); break; } }

}

void C0_singletask2sCore0() {


	vbitClear( GBState[75] , singletask2sCore0 );
}
