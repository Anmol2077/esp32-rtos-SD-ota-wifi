
void realtime1()
{
	switch( bitRead( GBState[69] , switchfor10ms ))  {case 1: {call10ms(); break; } }
	switch( bitRead( GBState[72] , switchfor100ms ))  {case 1: {call100ms(); break; } }
	switch( bitRead( GBState[74] , switchfor1s ))  {case 1: {call1s(); break; } }

	switch( bitRead( GBState[88] , MCUIdle ))  {case 0: {

	switch( bitRead( GBState[66] , switchfor1ms ))  {case 1: {call1ms(); break; } }
	switch( bitRead( GBState[67] , switchfor2ms ))  {case 1: {call2ms(); break; } }
	switch( bitRead( GBState[68] , switchfor5ms ))  {case 1: {call5ms(); break; } }

	switch( bitRead( GBState[70] , switchfor20ms ))  {case 1: {call20ms(); break; } }
	switch( bitRead( GBState[71] , switchfor50ms ))  {case 1: {call50ms(); break; } }

	switch( bitRead( GBState[73] , switchfor200ms ))  {case 1: {call200ms(); break; } }

	switch( bitRead( GBState[75] , switchfor2s ))  {case 1: {call2s(); break; } }
	switch( bitRead( GBState[76] , switchfor10s ))  {case 1: {call10s(); break; } }
	switch( bitRead( GBState[77] , switchfor20s ))  {case 1: {call20s(); break; } }
	switch( bitRead( GBState[78] , switchfor1min ))  {case 1: {call1min(); break; } }

	break; } default: {



	break; }}

}
