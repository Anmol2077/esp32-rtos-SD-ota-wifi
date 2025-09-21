void cyclic_buttonread_1()
{
	if(!bitRead(GBState[86] , gpexpander2initialized))
	{
		return;
	}
//	debug("read b1");
	boolean b1 = vdigitalread(34);
//	debug("read b1 fin");
	switch( b1 )
	{
	case 0:
	{
		switch(bitRead(GBState[91] , button1prestate)) { case 0: {
		button1_count = button1_count + 1;
		vbitSet(GBState[91] , button1prestate);
		vbitSet(GBState[91] , button1pressed);
		} break; }
		microtime[delay_buttontimeout] = realmicrotime;
		debug("read b1 press");
		break;
	}
	default:
	{
		vbitClear(GBState[91] , button1prestate);
		vbitClear(GBState[91] , button1pressed);
		break;
	}
	}
}

void cyclic_buttonread_2()
{
	if(!bitRead(GBState[86] , gpexpander2initialized))
	{
		return;
	}
//	debug("read b2");
	boolean b2 = vdigitalread(35);
//	debug("read b2 fin");
	switch( b2 )
	{
	case 0:
	{
		switch(bitRead(GBState[92] , button2prestate)) { case 0: {
		button2_count = button2_count + 1;
		vbitSet(GBState[92] , button2prestate);
		vbitSet(GBState[92] , button2pressed);
		} break; }
		microtime[delay_buttontimeout] = realmicrotime;
		debug("read b2 press");
		break;
	}
	default:
	{
		vbitClear(GBState[92] , button2prestate);
		vbitClear(GBState[92] , button2pressed);
		break;
	}
	}
}

void cyclic_buttonTimeoutresetAll()
{
//	debug("reset b12");
	switch((button1_count + button2_count) != 0 )
	{
	case 0:{break;}

	default:
	{
		switch( VirtualDelay(delay_buttontimeout,buttonstimeout) )
		{
		case 1:
		{
//			debug("reset b12 now");
			button1_count = 0;
			button2_count = 0;
			vbitClear(GBState[92] , button2pressed);
			vbitClear(GBState[91] , button1pressed);
			ReportData(0,89);
			break;
		}
		}
		break;
	}
	}
}

void init_button_initialise()
{
	if(!bitRead(GBState[86] , gpexpander2initialized))
	{
		return;
	}

	ReportData(175,0);

	vbitSet(GBState[33] , gpx27_P0busy);
	vbitSet(GBState[34] , gpx27_P1busy);

	vbitClear(GBState[33] , gpx27_P0outstate);
	vbitClear(GBState[34] , gpx27_P1outstate);

	vbitClear(GBState[33] , gpx27_P0mode);
	vbitClear(GBState[34] , gpx27_P1mode);

	vbitSet(GBState[33] , gpx27_P0modeset);
	vbitSet(GBState[34] , gpx27_P1modeset);

	vbitSet(GBState[33] , gpx27_P0instate);
	vbitSet(GBState[34] , gpx27_P1instate);

}
