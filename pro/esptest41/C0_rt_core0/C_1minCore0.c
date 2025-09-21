void realtime1mincore0() {

	switch( bitRead( GBState[78] , singletask1minCore0 ) ) {case 1: { C0_singletask1minCore0(); break; } }

	cyclic_init_display_clear_implicit();
}

void C0_singletask1minCore0() {



	vbitClear( GBState[78] , singletask1minCore0 );
}
