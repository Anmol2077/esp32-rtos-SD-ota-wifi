boolean vdigitalread(unsigned char pin)
{
	boolean status = 1;

	switch(validategpxmodeset(pin))
	{
	case 0:
	{
		status = 1;
		break;
	}
	default:
	{
		switch(validategpxmode(pin))
		{
		case 1:
		{
			status = 1;
			break;
		}
		default:
		{
			switch(readinputforpin(pin))
			{
			case 0:
			{
				vbitClear( GBState[pin-1] , 6 );
				status = 0;
				break;
			}
			default:
			{
				vbitSet( GBState[pin-1] , 6 );
				status = 1;
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}
	return status;
}

boolean readinputforpin(unsigned pin)
{

	switch( pin>25 )
	{
	case 0:
	{
		return digitalRead(gpx0[pin-1]);
	}
	default:
	{
		switch( pin>33 )
		{
		case 0:
		{
			if(!bitRead(GBState[85] , gpexpander1initialized))
			{
				return 1;
			}

			pin = (pin-1 -25);
			boolean gb1 = 1;

			switch(bitRead(GBState[82] , iicbusbusy))
			{
			case 0:
			{
				vbitSet(GBState[82] , iicbusbusy);
				gb1 = gx1.read(pin);
				vbitClear(GBState[82] , iicbusbusy);
				return gb1;
			}
			default:
			{
				return 1;
			}
			}
			return 1;
		}
		default:
		{

			if(!bitRead(GBState[86] , gpexpander2initialized))
			{
				return 1;
			}

			pin = (pin-1 -33);
			boolean gb2 = 1;

			switch(bitRead(GBState[82] , iicbusbusy))
			{
			case 0:
			{
				vbitSet(GBState[82] , iicbusbusy);
				gb2 = gx2.read(pin);
				vbitClear(GBState[82] , iicbusbusy);
				return gb2;
			}
			default:
			{
				return 1;
			}
			}
			return 1;
		}
		}
		return 1;
	}
	}
}
