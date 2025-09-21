void settestpin_req_im(boolean m)
{
	if(m)
	{
		ReportData(167,0);
	}
	else
	{
		ReportData(168,0);
	}

	if(settestpin_im(DiagData , m))
	{
		ReportData(169,0);
		microtime[delay_pin_test_timer] = realmicrotime;
	}
	else
	{
		ReportData(170,0);
	}
}

void releasetestpin_req_im()
{
	ReportData(171,0);

	releasetestpin_im(DiagData);
}

void timerbasedpin()
{
	switch(validatepinbusy(DiagData) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,102);
		pin_reporter_implicit(DiagData);
		break;
	}
	default:
	{
		timerpin = DiagData;
		ReportData(195,0);
		pin_reporter_implicit(timerpin);
		vpinmode(timerpin,xOUTPUT);
		vdigitalwrite(timerpin,1);
		vbitSet(GBState[timerpin - 1] , 5);
		microtime[pin_timer] = realmicrotime;
		vbitSet(GBState[94] , tmppinenabled);
		break;
	}
	}
}

void settimeforpin()
{
	ReportData(196,0);
	timerpin_time = DiagData;
	str_buff_union = DiagData;
	str_buff_union += " Seconds";
	ReportData(0,0);

}

