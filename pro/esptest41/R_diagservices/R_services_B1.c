void b_ondemandtimer()
{
	if(bitRead(GBState[92] , timertimer))
	{
		ReportData(110,0);
		debug("timer end");
		mcu_timer_timer(0);
		ReportData(0,0);
		vbitClear(GBState[92] ,timertimer);
	}
	else
	{
		ReportData(109,0);
		debug("timer start");
		vbitSet(GBState[92] ,timertimer);
		mcu_timer_timer(1);
	}

}

void b_resetmcu_implicit()
{
	boolean critical = 0;

	debug("check for any critical process...");
	for(int i = 66 ; i < 79	; i++)
	{
		critical |= bitRead(GBState[i] , 6);
	}

	if(critical == 1)
	{
		debug("critical process activ...");
		ReportData(0,77);
		ReportData(112,0);
		vbitSet(GBState[93] ,autoresetmcu);
		microtime[delay_softresettimer] = realmicrotime;
		return;
	}

	debug("restarting...");
	ReportData(111,0);
	disble_core1_watchdog_implicit();
	delay(250);
	ESP.restart();
	debug("this should never be printed");
}

void b_enter_reprogramming_implicit()
{
	poweron_count_logger(1);
	ReportData(120,0);
}

void b_readclocktime_im()
{
	String time = "";
	ReportData(122,0);

	if(b_getclocktime_implicit(&time))
	{
		str_buff_union = time;
		ReportData(0,0);
	}
	else
	{
		debug("ntp time fail");
		ReportData(0,90);
	}
}

void b_readmculifetime_implicit()
{
	ReportData(123,0);

	str_buff_union += "[ ";
	str_buff_union += lifetime_Days;
	str_buff_union += " Days - ";
	str_buff_union += lifetime_Hours;
	str_buff_union += " Hours - ";
	str_buff_union += lifetime_Minutes;
	str_buff_union += " Minutes ]";

	ReportData(0,0);
}

void b_readmcupoweroncount()
{
	unsigned long poc;

	if(get_poweroncount_implicit(&poc))
	{
		ReportData(125,0);
		str_buff_union = String(poc);
		ReportData(0,0);
	}
	else
	{
		ReportData(0,92);
	}
}

void b_savecurrentcalibration()
{
	ReportData(126,0);

	if(!SaveCaliberatonAll_implicit())
	{
		ReportData(0,93);
	}
}

void b_readlogdata_implicit()
{
	if(!bitRead(GBState[82],SDinitialized))
	{
		str_buff_union = err1;
		ReportData(0,0);
		return;
	}

	ReportData(127,0);

	disabledatalogging_temp_implicit();

	File flashfile;

	flashfile = SD.open("/LOG.txt");
	if(!flashfile)
	{
		ReportData(0,94);
		debug("unable to open LOG file");
		return;
	}

	  while(flashfile.available()){

		  str_buff_union +=flashfile.read();
	  }
	flashfile.close();
	ReportData(0,0);
	ReportData(128,0);
	clear_memory_aftertimeout_implicit();
}

void b_clearbuffermemory_implicit()
{
	ReportData(130,0);
	ReportData(131,0);
	a_freeheapmemory_implicit();

	for(int i = 0 ; i < 25 ; i++)
	{
		string_buffer[i] = "";
	}

	str_buff_union = "";

	ReportData(132,0);
	a_freeheapmemory_implicit();
	ReportData(133,0);
}


void b_getboolstatefromcore0_implicit()
{
	vbitSet(GBState[83],quickstatedebug);
}

void b_enableOTAprog()
{
#ifdef Arduino_OTA_cs
	switch(bitRead(GBState[94] , OTAenabled)){case 1:{

		vbitClear(GBState[94] , OTAenabled);
		ReportData(192,0);

	break;}default:{

		vbitSet(GBState[94] , OTAenabled);
		ReportData(191,0);

	break;}}
#else
	ReportData(0,135);
#endif
}
