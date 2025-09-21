void poweron_count_logger(boolean reset)
{
	unsigned long powcount = 0;
	String dataString ="";
	File fx;

	if(!reset)
	{
		switch(SDprocess(POC,0,&dataString))
		{
		case 1:
			powcount = dataString.toInt();
			powcount = powcount + 1;

			ReportData(134,0);
			str_buff_union = String(powcount);
			ReportData(0,0);

			dataString = String(powcount) + ",,";

			switch(SDprocess(POC,1,&dataString))
			{
			case 1:
				ReportData(115,0);
				break;
			case 0:
				ReportData(0,79);
				break;
			}
			break;
		}
	}
	else
	{
		dataString = "0,,";

		switch(SDprocess(POC,1,&dataString))
		{
		case 1:
			break;
		}
	}
}

void cyclic_flashtimer_logger()// 1 min calls
{
	cyclic_lifetime_timer();

	  String dataString = String(lifetime_Minutes) + ",";
	  dataString     += String(lifetime_Hours) + ",";
	  dataString     += String(lifetime_Days) + ",";

	switch(SDprocess(LTIMER,1,&dataString))
	{
	case 0:
		break;
	}
}

void init_obtain_flashtimer()
{
	String dataString = "";
	unsigned long data;
	File fx;

	fx = SD.open("/LTIMER.txt");

	switch(!fx)
	{
	case 0:
		switch(bitRead( GBState[84] , SDbusy ))
		{
		case 0:
			vbitSet( GBState[84] , SDbusy );
			lifetime_Minutes = (fx.readStringUntil(',')).toInt();
			lifetime_Hours =   (fx.readStringUntil(',')).toInt();
			lifetime_Days =    (fx.readStringUntil(',')).toInt();
			vbitClear( GBState[84] , SDbusy );
			break;
		case 1:
			str_buff_union = err13;
			ReportData(0,0);
			break;
		}

		fx.close();

		ReportData(123,0);

		str_buff_union += "[ ";
		str_buff_union += lifetime_Days;
		str_buff_union += " Days - ";
		str_buff_union += lifetime_Hours;
		str_buff_union += " Hours - ";
		str_buff_union += lifetime_Minutes;
		str_buff_union += " Minutes ]";

		ReportData(0,0);

		ReportData(118,0);
		break;
	default:
		ReportSDfileError(LTIMER,0);
		break;
	}
}
