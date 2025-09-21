boolean settestpin_im(unsigned char pin,boolean mode)
{
	boolean s = 0;

	switch(validatepinontest(pin) | (DiagData == 0))
	{
	case 1:
	{
		s =1;
		ReportData(0,109);
		microtime[delay_pin_test_timer] = realmicrotime;
		break;
	}
	default: {

	switch(validatepinbusy(pin) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,102);
		pin_reporter_implicit(pin);
		vbitClear(GBState[pin -1] , 7);
		break;
	}
	default:
	{
		vpinmode(pin,mode);
		vbitSet(GBState[pin -1] , 7);
		vbitSet(GBState[pin -1] , 5);
		microtime[delay_pin_test_timer] = realmicrotime;
		s =1;
		break;
	}
	}

	break; }}

	return s;
}

void releasetestpin_im(unsigned char pin)
{
	switch(validatepinontest(pin))
	{
	case 0:
	{
		ReportData(0,110);
		pin_reporter_implicit(pin);
		break;
	}
	default: {

		vbitClear(GBState[pin -1] , 7);
		vbitClear(GBState[pin -1] , 5);

		switch(timerpin > 25)
		{
		case 0:
		{
		vpinmode(pin,xINPUT);
		break;
		}}

	break; }}
}

void cyclic_testpin_iotest()
{
	for(int i = 0 ; i< 41 ; i++)
	{
		switch(bitRead( GBState[i] , 7 ))
		{
		case 1:
		{
			unsigned char p = i+1;

			switch( VirtualDelay( delay_pin_test_timer , testpintimer ) )
			{

			case TRUE: {

			releasetestpin_im(p);
			ReportData(166,0);

			break; }

			default: {

				switch(validategpxmode(p))
				{
				case 1:{

				toggle_pinout(p);

				switch(bitRead( GBState[p-1] , 4))
				{
				case 1:
				{
					ReportData(164,0);
					break;
				}
				default:
				{
					ReportData(165,0);
					break;
				}
				}

				break;}
				default:{

				switch(vdigitalread(p))
				{
				case 0:
				{
					ReportData(162,0);
					break;
				}
				default:
				{
					ReportData(163,0);
					break;
				}
				}

				break;}
				}

				pin_reporter_implicit(p);

			break; }
			}

			break;
		}
		}
	}
}

void cyclic_timer_pin()
{
	switch(bitRead(GBState[94] , tmppinenabled))
	{
	case 1:
	{
		switch( VirtualDelaySeconds( pin_timer , timerpin_time) )
		{
			case 1:
			{
				vdigitalwrite(timerpin,0);
				vbitClear(GBState[94] , tmppinenabled);
				vbitClear(GBState[timerpin - 1] , 5);
				switch(timerpin > 25)
				{
				case 0:
				{
					vpinmode(timerpin,xINPUT);
					break;
				}
				}
				break;
			}
		}
		break;
	}
	}
}
