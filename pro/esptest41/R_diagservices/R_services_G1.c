void g_getpinmodes_all_im()
{
	ReportData(172,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";

		switch( bitRead(GBState[i],3) )
		{
		case 1:
		{
			str_buff_union += "out";
			break;
		}
		default:
		{
			str_buff_union += "in";
			break;
		}
		}

		str_buff_union += "put\\n";
	}

	ReportData(0,0);
}

void g_pin_all_status_im()
{
	ReportData(173,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";
		str_buff_union += "mode ";

		switch( bitRead(GBState[i],2) )
		{
		case 0:
		{
			str_buff_union += "not";
			break;
		}
		default:
		{
			break;
		}
		}

		str_buff_union += "set - ";

		switch( bitRead(GBState[i],3) )
		{
		case 1:
		{
			str_buff_union += "out";
			break;
		}
		default:
		{
			str_buff_union += "in";
			break;
		}
		}

		str_buff_union += "put - ";

		switch( bitRead(GBState[i],5) )
		{
		case 0:
		{
			str_buff_union += "free";
			break;
		}
		default:
		{
			str_buff_union += "busy";
			break;
		}
		}

		str_buff_union += " - ";

		str_buff_union += "instate ";

		switch( bitRead(GBState[i],6) )
		{
		case 1:
		{
			str_buff_union += "high";
			break;
		}
		default:
		{
			str_buff_union += "low";
			break;
		}
		}

		str_buff_union += " - ";

		str_buff_union += "outstate ";

		switch( bitRead(GBState[i],4) )
		{
		case 1:
		{
			str_buff_union += "high";
			break;
		}
		default:
		{
			str_buff_union += "low";
			break;
		}
		}

		str_buff_union += " - ";

		str_buff_union += "on ";

		switch( bitRead(GBState[i],0) )
		{
		case 1:
		{
			str_buff_union += "blink";
			break;
		}
		default:{

			switch( bitRead(GBState[i],1) )
			{
			case 1:
			{
				str_buff_union += "pwm";
				break;
			}
			default:{

				switch( bitRead(GBState[i],7) )
				{
				case 1:
				{
					str_buff_union += "test";
					break;
				}
				default:{

					str_buff_union += "other service";

				break;}
				}

			break;}
			}

		break;}
		}

		str_buff_union += "\\n";
	}

	ReportData(0,0);
}

void g_getpinbusystatus_all_im()
{
	ReportData(174,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";

		switch( bitRead(GBState[i],5) )
		{
		case 1:
		{
			str_buff_union += "busy";
			break;
		}
		default:
		{
			str_buff_union += "free";
			break;
		}
		}

		str_buff_union += "\\n";
	}

	ReportData(0,0);
}

void g_getpinmodeset_all_im()
{
	ReportData(176,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";
		str_buff_union += "mode ";

		switch( bitRead(GBState[i],2) )
		{
		case 0:
		{
			str_buff_union += "not";
			break;
		}
		default:
		{
			break;
		}
		}

		str_buff_union += "set\\n";
	}

	ReportData(0,0);
}

void g_getpinservicestatusall_im()
{
	ReportData(177,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);

		str_buff_union += " on ";

	switch( bitRead(GBState[i],0) )
	{
	case 1:
	{
		str_buff_union += "blink";
		break;
	}
	default:{

		switch( bitRead(GBState[i],1) )
		{
		case 1:
		{
			str_buff_union += "pwm";
			break;
		}
		default:{

			switch( bitRead(GBState[i],7) )
			{
			case 1:
			{
				str_buff_union += "test";
				break;
			}
			default:{

				str_buff_union += "other service";

			break;}
			}

		break;}
		}

	break;}
	}

	str_buff_union += "\\n";
	}

	ReportData(0,0);
}

void g_ToggleRTcheck()
{
	switch(bitRead(GBState[94] , RTcheckenabled)){
	case 1:
		vbitClear(GBState[94] , RTcheckenabled);
		ReportData(199,0);
		break;
	case 0:
		vbitSet(GBState[94] , RTcheckenabled);
		ReportData(198,0);
		break;
	}
}
