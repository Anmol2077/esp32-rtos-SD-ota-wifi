void realtime0()
{
	realtime1mscore0();
	switch( bitRead( GBState[69] , CoreA10msswitch )) {case 1: { call10ms_core0(); break; } }
	switch( bitRead( GBState[72] , CoreA100msswitch )) {case 1: { call100ms_core0(); break; } }
	switch( bitRead( GBState[74] , CoreA1sswitch )) {case 1: { call1s_core0(); break; } }

	switch( bitRead( GBState[88] , MCUIdle ))  {case 0: {

	switch( bitRead( GBState[67] , CoreA2msswitch )) {case 1: { call2ms_core0(); break; } }
	switch( bitRead( GBState[68] , CoreA5msswitch )) {case 1: { call5ms_core0(); break; } }

	switch( bitRead( GBState[70] , CoreA20msswitch )) {case 1: { call20ms_core0(); break; } }
	switch( bitRead( GBState[71] , CoreA50msswitch )) {case 1: { call50ms_core0(); break; } }

	switch( bitRead( GBState[73] , CoreA200msswitch )) {case 1: { call200ms_core0(); break; } }

	switch( bitRead( GBState[75] , CoreA2sswitch )) {case 1: { call2s_core0(); break; } }
	switch( bitRead( GBState[76] , CoreA10sswitch )) {case 1: { call10s_core0(); break; } }
	switch( bitRead( GBState[77] , CoreA20sswitch )) {case 1: { call20s_core0(); break; } }
	switch( bitRead( GBState[78] , CoreA1minswitch )) {case 1: { call1min_core0(); break; } }

	break; } default: { break; }}
}


