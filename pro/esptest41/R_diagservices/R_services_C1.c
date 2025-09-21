void setpin_blink()
{
	switch(validatepinbusy(DiagData) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,97);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vpinmode(DiagData,xOUTPUT);

	vbitSet(GBState[DiagData -1],0);
	vbitSet(GBState[DiagData -1],5);

	ReportData(136,0);
	pin_reporter_implicit(DiagData);
}

void resetpin_blink()
{
	switch(validatepinonblink(DiagData) & (DiagData != 0))
	{
	case 0:
	{
		ReportData(0,98);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vbitClear(GBState[DiagData -1],0);
	vbitClear(GBState[DiagData -1],5);

	vpinmode(DiagData,xINPUT);

	ReportData(137,0);
	pin_reporter_implicit(DiagData);
}

void set_blinkrate(unsigned char num)
{
	ReportData(140,0);
	blink_time[num - 1] = DiagData*1000;
	str_buff_union = String(num);
	str_buff_union += " - ";
	str_buff_union += String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}
