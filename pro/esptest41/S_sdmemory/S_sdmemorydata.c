boolean GetSDInfoError(unsigned long info,boolean x)//to get info data only
{
  unsigned long seekpin=0;
  File infofile;
  boolean st = 0;

  switch(bitRead(GBState[82],SDinitialized))
  {
  case 1:
		switch(x)
		{
		case 0:
			infofile = SD.open("/INFO.txt");
			break;
		case 1:
			infofile = SD.open("/ERROR.txt");
			break;
		}

		switch(!infofile)
		{
		case 0:

		    if(info!=1)
		    {
		      seekpin=(info-1)*52;
		    }

		    infofile.seek(seekpin);

		    vbitSet( GBState[84] , SDbusy );
		    string_buffer[reportpending] = infofile.readStringUntil(',');
		    vbitClear( GBState[84] , SDbusy );
		    st = 1;
		    infofile.close();
			break;
		}
	  break;
  }
    return st;
}
