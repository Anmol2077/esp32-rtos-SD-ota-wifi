void vpinmode(unsigned char pin , boolean mode)
{
	switch(validatepinbusy(pin) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,102);
		pin_reporter_implicit(pin);
		return;
	}
	}

	switch(validategpxmodeset(pin))
	{
	case 1:
	{
		switch(validategpxmodeforset(pin,mode))
		{
		case 0:
		{
			ReportData(0,101);
			pin_reporter_implicit(pin);
			return;
		}
		}
		break;
	}
	}

	switch(mode)
	{
	case xINPUT:
	{
		switch(setgpxpinmodein(pin))
		{
		case 0:
		{
			ReportData(0,100);
			break;
		}
		default:
		{
			vbitClear( GBState[pin-1] , 3 );
			vbitSet( GBState[pin-1] , 2 );
			ReportData(139,0);
			break;
		}
		}
		break;
	}
	case xOUTPUT:
	{
		switch(setgpxpinmodeout(pin))
		{
		case 0:
		{
			ReportData(0,99);
			break;
		}
		default:
		{
			vbitSet( GBState[pin-1] , 3 );
			vbitSet( GBState[pin-1] , 2 );
			ReportData(138,0);
			break;
		}
		}
		break;
	}
	}
	pin_reporter_implicit(pin);
}

boolean setgpxpinmodeout(unsigned char pin)
{
	switch(pin)
	{
	case 22:
	case 23:
	case 24:
	case 25:
	{
		return 0;
	}
	}

	switch( pin>25 )
	{
	case 0:
	{
		pinMode(gpx0[pin-1],OUTPUT);
		return 1;
	}
	default:
	{
/*		switch( pin>33 )
		{
		case 0:
		{
			gx1.pinMode(gpx1[pin-1 -25],OUTPUT);
			return 1;
		}
		default:
		{
			gx2.pinMode(gpx1[pin-1 -25],OUTPUT);
			return 1;
		}
		}*/
		return 1;
	}
	}
}

boolean setgpxpinmodein(unsigned char pin)
{
	switch( pin>25 )
	{
	case 0:
	{
		pinMode(gpx0[pin-1],INPUT);
		return 1;
	}
	default:
	{
		vdigitalwrite(pin,1);
/*		switch( pin>33 )
		{
		case 0:
		{
			gx1.pinMode(gpx1[pin-1 -25],INPUT);
			return 1;
		}
		default:
		{
			gx2.pinMode(gpx1[pin-1 -25],INPUT);
			return 1;
		}
		}*/
		return 1;
	}
	}
}

void setgpxpinmodesetboolin(unsigned char pin)
{
	vbitClear( GBState[pin-1] , 3 );
	vbitSet( GBState[pin-1] , 2 );
}

void setgpxpinmodesetboolout(unsigned char pin)
{
	vbitSet( GBState[pin-1] , 3 );
	vbitSet( GBState[pin-1] , 2 );
}

void pin_reporter_implicit(unsigned char pin)
{
	str_buff_union ="pin--";
	str_buff_union += pin;
	ReportData(0,0);
}

