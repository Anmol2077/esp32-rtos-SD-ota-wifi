void realtime100mscore0() {

	switch( bitRead( GBState[72] , singletask100msCore0 ) ) {case 1: { C0_singletask100msCore0(); break; } }

//	cyclic_wifi_client_check();
	cyclic_websocket_loop();
#ifdef Arduino_OTA_cs
	cyclic_OTA();
#endif

	cyclic_background_error_reporter();

}

void C0_singletask100msCore0() {


	vbitClear( GBState[72] , singletask100msCore0 );
}
