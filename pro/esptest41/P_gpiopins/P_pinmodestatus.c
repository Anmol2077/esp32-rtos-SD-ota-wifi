void getgpxmodestatusall()
{
	for(unsigned char i = 0; i < 41; i++)
	{
		str_buff_union += "pin";

		switch(bitRead( GBState[i] , 2 ))
		{
		case 0:
		{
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
			str_buff_union += "mode not set\\n";
			break;
		}
		default:
		{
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

			str_buff_union += "mode set = ";

			switch(bitRead( GBState[i] , 3 ))
			{
			case 0:
			{
				str_buff_union += "in";
				break;
			}
			default:
			{
				str_buff_union += "out";
				break;
			}
			}

			str_buff_union += "put\\n";

			break;
		}
		}
	}

	ReportData(0,0);
//	LogData(0,0);
}

void setgpxmodeforprecalall()
{
	for(unsigned char i = 0; i < 41; i++)
	{
		switch(bitRead( GBState[i] , 2 ))
		{
		case 0:
		{
			break;
		}
		default:
		{
			vbitClear( GBState[i] , 2 );

			switch(bitRead( GBState[i] , 3 ))
			{
			case 0:
			{
				vpinmode(i,xINPUT);
				break;
			}
			default:
			{
				vpinmode(i,xOUTPUT);
				break;
			}
			}
			break;
		}
		}
	}

	ReportData(76,0);
}
