void call1ms()
{
	switch( VirtualDelay(0,Milli1msRange) )
	{
		case 1:
		{
			vbitSet( GBState[66] , syncbit1ms );
			realtime1ms();
			rt_1ms_counter++;
			vbitClear( GBState[66] , syncbit1ms );
			break;
		}
	}
}

void call2ms()
{
	switch( VirtualDelay(1,Milli2msRange) )
	{
		case 1:
		{
			vbitSet( GBState[67] , syncbit2ms );
			realtime2ms();
			rt_2ms_counter++;
			vbitSet( GBState[67] , CoreA2msswitch );
			vbitClear( GBState[67] , syncbit2ms );
			break;
		}
	}
}

void call5ms()
{
	switch( VirtualDelay(2,Milli5msRange) )
	{
		case 1:
		{
			vbitSet( GBState[68] , syncbit5ms );
			realtime5ms();
			rt_5ms_counter++;
			vbitSet( GBState[68] , CoreA5msswitch );
			vbitClear( GBState[68] , syncbit5ms );
			break;
		}
	}
}

void call10ms()
{
	switch( VirtualDelay(3,Milli10msRange) )
	{
		case 1:
		{
			vbitSet( GBState[69] , syncbit10ms );
			realtime10ms();
			rt_10ms_counter++;
			vbitSet( GBState[69] , CoreA10msswitch );
			vbitClear( GBState[69] , syncbit10ms );
			break;
		}
	}
}

void call20ms()
{
	switch( VirtualDelay(4,Milli20msRange) )
	{
		case 1:
		{
			vbitSet( GBState[70] , syncbit20ms );
			realtime20ms();
			rt_20ms_counter++;
			vbitSet( GBState[70] , CoreA20msswitch );
			vbitClear( GBState[70] , syncbit20ms );
			break;
		}
	}
}

void call50ms()
{
	switch( VirtualDelay(5,Milli50msRange) )
	{
		case 1:
		{
			vbitSet( GBState[71] , syncbit50ms );
			realtime50ms();
			rt_50ms_counter++;
			vbitSet( GBState[71] , CoreA50msswitch );
			vbitClear( GBState[71] , syncbit50ms );
			break;
		}
	}
}

void call100ms()
{
	switch( VirtualDelay(6,Milli100msRange) )
	{
		case 1:
		{
			vbitSet( GBState[72] , syncbit100ms );
			realtime100ms();
			rt_100ms_counter++;
			vbitSet( GBState[72] , CoreA100msswitch );
			vbitClear( GBState[72] , syncbit100ms );
			break;
		}
	}
}

void call200ms()
{
	switch( VirtualDelay(7,Milli200msRange) )
	{
		case 1:
		{
			vbitSet( GBState[73] , syncbit200ms );
			realtime200ms();
			rt_200ms_counter++;
			vbitSet( GBState[73] , CoreA200msswitch );
			vbitClear( GBState[73] , syncbit200ms );
			break;
		}
	}
}

void call1s()
{
	switch( VirtualDelay(8,Milli1sRange) )
	{
		case 1:
		{
			vbitSet( GBState[74] , syncbit1s );
			realtime1s();
			rt_1s_counter++;
			vbitSet( GBState[74] , CoreA1sswitch );
			vbitClear( GBState[74] , syncbit1s );
			break;
		}
	}
}

void call2s()
{
	switch( VirtualDelay(9,Milli2sRange) )
	{
		case 1:
		{
			vbitSet( GBState[75] , syncbit2s );
			realtime2s();
			rt_2s_counter++;
			vbitSet( GBState[75] , CoreA2sswitch );
			vbitClear( GBState[75] , syncbit2s );
			break;
		}
	}
}

void call10s()
{
	switch( VirtualDelay(10,Milli10sRange) )
	{
		case 1:
		{
			vbitSet( GBState[76] , syncbit10s );
			realtime10s();
			rt_10s_counter++;
			vbitSet( GBState[76] , CoreA10sswitch );
			vbitClear( GBState[76] , syncbit10s );
			break;
		}
	}
}

void call20s()
{
	switch( VirtualDelay(11,Milli20sRange) )
	{
		case 1:
		{
			vbitSet( GBState[77] , syncbit20s );
			realtime20s();
			rt_20s_counter++;
			vbitSet( GBState[77] , CoreA20sswitch );
			vbitClear( GBState[77] , syncbit20s );
			break;
		}
	}
}

void call1min()
{
	switch( VirtualDelay(12,Milli1minRange) )
	{
		case 1:
		{
			vbitSet( GBState[78] , syncbit1min );
			realtime1min();
			vbitSet( GBState[78] , CoreA1minswitch );
			vbitClear( GBState[78] , syncbit1min );
			break;
		}
	}
}

void call2ms_core0() {   realtime2mscore0();

vbitClear( GBState[67] , CoreA2msswitch );
}
void call5ms_core0() {   realtime5mscore0();

vbitClear( GBState[68] , CoreA5msswitch );
}
void call10ms_core0() {   realtime10mscore0();

vbitClear( GBState[69] , CoreA10msswitch );
}
void call20ms_core0() {   realtime20mscore0();

vbitClear( GBState[70] , CoreA20msswitch );
}
void call50ms_core0() {   realtime50mscore0();

vbitClear( GBState[71] , CoreA50msswitch );
}
void call100ms_core0() {   realtime100mscore0();

vbitClear( GBState[72] , CoreA100msswitch );
}
void call200ms_core0() {   realtime200mscore0();

vbitClear( GBState[73] , CoreA200msswitch );
}
void call1s_core0() {   realtime1score0();

vbitClear( GBState[74] , CoreA1sswitch );
}
void call2s_core0() {   realtime2score0();

vbitClear( GBState[75] , CoreA2sswitch );
}
void call10s_core0() {   realtime10score0();

vbitClear( GBState[76] , CoreA10sswitch );
}
void call20s_core0() {   realtime20score0();

vbitClear( GBState[77] , CoreA20sswitch );
}
void call1min_core0() {   realtime1mincore0();

vbitClear( GBState[78] , CoreA1minswitch );
}


