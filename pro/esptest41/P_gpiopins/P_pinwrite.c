void vdigitalwrite(unsigned char pin, boolean state)
{
	switch( bitRead( GBState[90] , sharedrespinwrite )) {case 0: {

	vbitSet(GBState[90] , sharedrespinwrite);

	switch(validategpxmodeset(pin))
	{
	case 0:
	{
		break;
	}
	default:
	{
		switch(validategpxmode(pin))
		{
		case 0:
		{
			break;
		}
		default:
		{
			switch(validategpxstate(pin,state))
			{
			case 0:
			{
				break;
			}
			default:
			{
				switch(writeoutputforpin(pin , state))
				{
				case 0:
				{
					switch(pin>25)
					{
					case 0:
					{
						break;
					}
					default:
					{
						pin_write_pending_iic(pin , state);
						break;
					}
					}
					break;
				}
				default:
				{
					updatepinoutstate(pin,state);
					break;
				}
				}
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}

	vbitClear(GBState[90] , sharedrespinwrite);

	break;}

	default:
	{
		pin_write_pending_iic(pin , state);
		break;
	}
	}
}

boolean writeoutputforpin(unsigned char pin, boolean state)
{
	boolean status = 0;

	switch(pin)
	{
	case 1:
	case 3:
	case 5:
	case 12:
	case 13:
	case 14:
	case 15:
	case 16:
	case 22:
	case 23:
	case 24:
	case 25:
	{
		ReportData(0,103);
		d_requestpermanentidlemode_implicit();
		break;
	}
	default:
	{
		switch( pin>25 )
		{
		case 0:
		{
			digitalWrite(gpx0[pin-1],state);
			status = 1;
			break;
		}
		default:
		{
			switch( pin>33 )
			{
			case 0:
			{
				switch(bitRead(GBState[85] , gpexpander1initialized))
				{
				case 0:
				{
					break;
				}
				default:
				{
					pin = (pin-1 -25);

					switch(bitRead(GBState[82] , iicbusbusy))
					{
					case 0:
					{
						vbitSet(GBState[82] , iicbusbusy);
						gx1.write(pin,state);
						vbitClear(GBState[82] , iicbusbusy);
						status = 1;
						break;
					}
					default:
					{
						break;
					}
					}
					break;
				}
				}
				break;
			}
			default:
			{
				switch(bitRead(GBState[86] , gpexpander2initialized))
				{
				case 0:
				{
					break;
				}
				default:
				{
					pin = (pin-1 -33);

					switch(bitRead(GBState[82] , iicbusbusy))
					{
					case 0:
					{
						vbitSet(GBState[82] , iicbusbusy);
						gx2.write(pin,state);
						vbitClear(GBState[82] , iicbusbusy);
						status = 1;
						break;
					}
					default:
					{
						break;
					}
					}
					break;
				}
				}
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

void setpinboolstate(unsigned char pin , boolean state)
{
	switch(state)
	{
	case 0:
	{
		vbitClear( GBState[pin-1] , 4 );
		return;
	}
	default:
	{
		vbitSet( GBState[pin-1] , 4 );
		return;
	}
	}
}
