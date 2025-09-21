void d_requestpermanentidlemode_implicit()
{
	if(bitRead(GBState[88] , MCUIdle))
	{
		debug("Diagnostic request normal");
		vbitClear(GBState[93] ,MCUIdletemporary);
		vbitClear(GBState[88] , MCUIdle);
		ReportData(141,0);
	}
	else
	{
		debug("permanent request idle");
		vbitClear(GBState[93] ,MCUIdletemporary);
		vbitSet(GBState[88] , MCUIdle);
		b_getboolstatefromcore0_implicit();
		quick_debug_report_implicit();
		ReportData(0,104);
	}
}

void d_set_blinkrate_all()
{
	ReportData(142,0);
	for(int i=0; i<8 ; i++)
	{
	set_blinkrate(i);
	}
}

void d_startpwm_on_pin()
{
	switch(validatepinbusy(DiagData) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,106);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vpinmode(DiagData,xOUTPUT);

	vbitSet(GBState[DiagData -1],1);
	vbitSet(GBState[DiagData -1],5);

	ReportData(145,0);
	pin_reporter_implicit(DiagData);
}

void d_stoppwm_on_pin()
{
	switch(validatepinonpwm(DiagData))
	{
	case 0:
	{
		ReportData(0,107);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vbitClear(GBState[DiagData -1],1);
	vbitClear(GBState[DiagData -1],5);

	vpinmode(DiagData,xINPUT);

	ReportData(154,0);
	pin_reporter_implicit(DiagData);
}

void d_set_pwm_time_all()
{
	ReportData(146,0);
	ReportData(147,0);
	ReportData(148,0);

	pwm_timer[0] = 20000;
	pwm_timer[1] = 100000;
	pwm_timer[2] = 100000;
	pwm_timer[3] = 20000;
	pwm_timer[4] = 8000000;
}

void pwm_un()
{
	ReportData(149,0);
	pwm_timer[0] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_dn()
{
	ReportData(150,0);
	pwm_timer[1] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_us()
{
	ReportData(151,0);
	pwm_timer[2] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_ds()
{
	ReportData(152,0);
	pwm_timer[3] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_ss()
{
	ReportData(152,0);
	pwm_timer[4] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}
