void e_connect_wifi_implicit(unsigned char wifi)
{
#ifdef espwifi

	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	switch(wifi_blue_value != wifi){case 1:{

		wifi_blue_value = wifi;
		WiFi.disconnect();
		vbitClear(GBState[91] , wificonnected);

	break;}default:{ break;}}

	break;}default:{

		wifi_blue_value = wifi;
		WiFi.disconnect();
		vbitClear(GBState[91] , wificonnected);

	break;}}

#else
	ReportData(0,105);
#endif
}

void e_disconnect_wifi_implicit_temp()
{
#ifdef espwifi
	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	WiFi.disconnect();
	ReportData(161,0);

	break;} default:{

	ReportData(0,108);

	break;}}

	vbitClear(GBState[91] , wificonnected);
#else
	ReportData(0,105);
#endif
}

void e_update_webpage()
{
	ReportData(181,0);

	if(!bitRead(GBState[82],SDinitialized))
	{
		return;
	}

	boolean st = 0;
	File ffs,ffd;

	ffs = SD.open("/TEMPST.txt");

	if(!ffs)
	{
		ReportData(0,118);
		debug("unable to open TEMPST file");
	}
	else if((ffs.size()) < 5)
	{
		debug(" TEMPST file empty");
	}
	else
	{
		ffd = SD.open("/WEB1.html",FILE_WRITE);

		if(!ffd)
		{
			debug("unable to open WEB1 file");
		}
		else
		{
			st = 1;

			while(ffs.available())
			{
				if(!ffd.print(ffs.read()))
				{
					ffs.close();
					ffd.close();
					st = 0;
					break;
				}
			}
		}
	}

	if(st == 1)
	{
		ReportData(180,0);
	}
	else
	{
		ReportData(0,117);
	}
}

void e_readtempst_data()
{
	ReportData(183,0);

	File fx;

	fx = SD.open("/TEMPST.txt");

	switch(!fx)
	{
	case 0:
		vbitSet( GBState[84] , SDbusy );
		while(fx.available())
		{
			str_buff_union += char(fx.read());
		}
		vbitClear( GBState[84] , SDbusy );
		fx.close();

		ReportData(0,0);
		ReportData(184,0);
		break;
	default:
		ReportSDfileError(TEMPST,0);
		break;
	}
}

void e_getclockspeed()
{
	uint32_t Freq = 0;

	ReportData(185,0);

	Freq = getCpuFrequencyMhz();

	str_buff_union += String(Freq);
	str_buff_union += " MHz";
	ReportData(0,0);

	ReportData(186,0);

	Freq = getXtalFrequencyMhz();

	str_buff_union += String(Freq);
	str_buff_union += " MHz";
	ReportData(0,0);

	ReportData(187,0);

	Freq = getApbFrequency();

	str_buff_union += String(Freq);
	str_buff_union += " Hz";
	ReportData(0,0);
}

void e_getSDfiles()
{
	ReportData(188,0);

	switch( bitRead(GBState[82],SDinitialized)) {case 0: {

		str_buff_union = err1;
		ReportData(0,0);
		break;
	}
	default:
	{
		watchdog_timer_core1 = 0;//resetting watchdog
		vbitSet( GBState[84] , SDbusy );
		listDir(SD, "/", 0);
		vbitClear( GBState[84] , SDbusy );
		break;
	}
	}
}

void e_enableclock()
{
	switch( bitRead(GBState[94],clockenabled)) {case 0: {

		ReportData(193,0);
		vbitSet(GBState[94],clockenabled);
		break;
	}
	default:
	{
		vbitClear(GBState[94],clockenabled);
		ReportData(194,0);
		break;
	}
	}
}

