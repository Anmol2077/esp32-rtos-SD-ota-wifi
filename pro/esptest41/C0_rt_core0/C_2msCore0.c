void realtime2mscore0() {

	switch( bitRead( GBState[67] , singletask2msCore0 ) ) {case 1: { C0_singletask2msCore0(); break; } }

	cyclic_pin_write_retry_iic();
}

void C0_singletask2msCore0() {

	vbitClear( GBState[67] , singletask2msCore0 );
}
