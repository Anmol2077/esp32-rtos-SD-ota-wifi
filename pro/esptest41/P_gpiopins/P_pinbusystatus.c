boolean validatepinbusystate(unsigned char pin)
{
	switch( (bitRead( GBState[pin-1] , 5 )) )
	{
	case 0:
	{
		return 0;
	}
	default:
	{
		return 1;
	}
	}
}

boolean validatepinbusystateall()
{
	for(unsigned char i = 0; i < 41; i++)
	{
		str_buff_union += "pin";

		switch(i>24)
		{
		case 0:
		{
			str_buff_union += "_io ";
			str_buff_union += gpx0[i];
			break;
		}
		default:
		{
			switch(i>32)
			{
			case 0:
			{
				str_buff_union += "_20 ";
				str_buff_union += (i - 25);
				break;
			}
			default:
			{
				str_buff_union += "_27 ";
				str_buff_union += (i - 25 - 8);
				break;
			}
			}
			break;
		}
		}

		switch( (bitRead( GBState[i] , 5 )) )
		{
		case 0:
		{
			str_buff_union += " -free";
			break;
		}
		default:
		{
			str_buff_union += " -busy";
			break;
		}
		}

		str_buff_union += "\\n";
	}

	ReportData(0,0);
//	LogData(0,0);
}
