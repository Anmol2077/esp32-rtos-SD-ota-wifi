void realtime20score0() {

	switch( bitRead( GBState[77] , singletask20sCore0 ) ) {case 1: { C0_singletask20sCore0(); break; } }

//	cyclic_wifi_connection_check();

}

void C0_singletask20sCore0() {


	vbitClear( GBState[77] , singletask20sCore0 );
}
