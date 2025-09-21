boolean SDprocess(e_sd_file name,unsigned char type,String *data)
{
	boolean st = 0;
	File fx;
	String xx = "/"+ String(Fname[name].Filename) +".txt";

	switch(bitRead(GBState[82],SDinitialized))
	{
		case 1:

			switch(type)
			{
			case 0:
				fx = SD.open(xx);
				break;
			case 1:
				fx = SD.open(xx,FILE_WRITE);
				break;
			case 2:
				fx = SD.open(xx,FILE_APPEND);
				break;
			default:
				vbitSet(GBState[83],CodeDeviated);
				break;
			}

			switch(!fx)
			{
			case 0:
				switch(bitRead( GBState[84] , SDbusy ))
				{
				case 0:

					switch(type)
					{
					case 0:
						vbitSet( GBState[84] , SDbusy );
						*data = fx.readStringUntil(',');
						vbitClear( GBState[84] , SDbusy );
						st = 1;
						break;
					case 1:
					case 2:
						vbitSet( GBState[84] , SDbusy );
						switch(!fx.print(*data))
						{
						case 0:
							st = 1;
							break;
						}
						vbitClear( GBState[84] , SDbusy );
						break;
					default:
						vbitSet(GBState[83],CodeDeviated);
						break;
					}

					break;
				}

				fx.close();
				break;
			}
			break;
	}
	return st;
}
