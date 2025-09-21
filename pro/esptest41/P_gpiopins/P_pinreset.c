void init_reset_gpx_pin_to_low()
{
	switch(bitRead(GBState[85] , gpexpander1initialized))
	{
	case 0:
	{
		break;
	}
	default:
	{
		ReportData(143,0);

		for(int i = 26;i < 34; i++)
		{
			vdigitalwrite(i,0);
		}
		break;
	}
	}

	switch(bitRead(GBState[86] , gpexpander2initialized))
	{
	case 0:
	{
		break;
	}
	default:
	{
		ReportData(144,0);

		for(int i = 34;i < 42; i++)
		{
			vdigitalwrite(i,0);
		}
		break;
	}
	}
}
