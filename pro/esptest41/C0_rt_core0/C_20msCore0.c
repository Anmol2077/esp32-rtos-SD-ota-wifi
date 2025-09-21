void realtime20mscore0() {

	switch( bitRead( GBState[70] , singletask20msCore0 ) ) {case 1: { C0_singletask20msCore0(); break; } }


}

void C0_singletask20msCore0() {


	vbitClear( GBState[70] , singletask20msCore0 );
}

