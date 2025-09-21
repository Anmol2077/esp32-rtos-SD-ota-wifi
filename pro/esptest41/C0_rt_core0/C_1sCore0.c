void realtime1score0() {

	switch( bitRead( GBState[74] , singletask1sCore0 ) ) {case 1: { C0_singletask1sCore0(); break; } }

	cyclic_visualaudio_reporter_clear();
	cyclic_wifi_check();
}

void C0_singletask1sCore0() {


	vbitClear( GBState[74] , singletask1sCore0 );
}
