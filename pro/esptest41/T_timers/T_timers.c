void cyclic_init_start_clock()
{
#ifdef espwifi
	switch(bitRead(GBState[91] , realtimeclock)){case 0:{
	switch(bitRead(GBState[91] , wificonnected)){case 1:{
	switch(bitRead(GBState[94] , clockenabled)){case 1:{

	struct tm timeinfo;

	configTime(gmtOffset_sec, daylightOffset_sec, ntpServer);

	watchdog_timer_core1 = 0;//watchdog resetting

	if(!getLocalTime(&timeinfo)){

	debug("NTP clock initialised and start fails");
	vbitClear(GBState[91] , realtimeclock);

	}
	else{

	Seconds=timeinfo.tm_sec;
	Minutes=timeinfo.tm_min;
	Hours=timeinfo.tm_hour ;
	Days=timeinfo.tm_mday;
	Month=(timeinfo.tm_mon) + 1;
	Year=((timeinfo.tm_year) - 100);

	debug("NTP clock initialised and start success");
	vbitSet(GBState[91] , realtimeclock);
	}

	break;}default:{
	break;}}
	break;}default:{ break;}}
	break;}default:{ break;}}
#endif
}

void cyclic_clock_timer()
{
	switch( bitRead( GBState[91] , realtimeclock ))  {case 1: {

	Seconds=Seconds+1;

	switch(Seconds)
	{
	case 60:
	{
		Seconds = 0;
		Minutes = Minutes+1;
		break;
	}
	}

	switch(Minutes)
	{
	case 60:
	{
		Minutes = 0;
		Hours = Hours+1;
		break;
	}
	}

	switch(Hours)
	{
	case 24:
	{
		Hours = 0;
		Days = Days+1;
		break;
	}
	}

	break; }}
}

void get_mcu_converted_time(unsigned long seconds)
{
	switch(seconds>60)
	{
	case 0:
	{
		str_buff_union += seconds;
		str_buff_union += " s";
		break;
	}
	default:
	{
		unsigned long mins = seconds/60;
		seconds = seconds%60;
		switch(mins>59)
		{
		case 0:
		{
			str_buff_union += mins;
			str_buff_union += "m: ";
			str_buff_union += seconds;
			str_buff_union += "s ";
			break;
		}
		default:
		{
			unsigned char hours = mins/60;
			mins = mins%60;
			switch(hours>24)
			{
			case 0:
			{
				str_buff_union += hours;
				str_buff_union += "h: ";
				str_buff_union += mins;
				str_buff_union += "m: ";
				str_buff_union += seconds;
				str_buff_union += "s ";
				break;
			}
			default:
			{
				unsigned char days = hours/24;
				hours=hours%24;
				str_buff_union += days;
				str_buff_union += "d: ";
				str_buff_union += hours;
				str_buff_union += "h: ";
				str_buff_union += mins;
				str_buff_union += "m: ";
				str_buff_union += seconds;
				str_buff_union += "s ";
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}
}

void mcu_timer_timer(boolean start_stop)
{
	switch(start_stop)
	{
	case 0:
	{
		unsigned long seconds = ((esp_timer_get_time()/1000000)-old_timer);
		get_mcu_converted_time(seconds);
		break;
	}
	default:
	{
		old_timer = (esp_timer_get_time())/1000000;
		break;
	}
	}
}


void cyclic_lifetime_timer()
{
	lifetime_Minutes = lifetime_Minutes + 1;

	switch(lifetime_Minutes)
	{
	case 60:
	{
		lifetime_Minutes = 0;
		lifetime_Hours = lifetime_Hours + 1;
		break;
	}
	}

	switch(lifetime_Hours)
	{
	case 24:
	{
		lifetime_Hours = 0;
		lifetime_Days = lifetime_Days+1;
		break;
	}
	}
}

void cyclic_watchdog_core0()
{
	switch(bitRead( GBState[84] , core1watchdog ))
	{
	case 1:
	{
		watchdog_timer_core1++;
		break;
	}
	}

	switch(watchdog_timer_core1 > 250)
	{
	case 0:{break;}

	default:
	{
		watchdog_counter_core1 = watchdog_counter_core1 + 1;

		watchdog_timer_core1 = 0;

		ReportData(0,88);
		b_getboolstatefromcore0_implicit();
		quick_debug_report_implicit();

		switch(watchdog_counter_core1 > 10)
		{
		case 0:{break;}

		default:
		{
			Serial.println("Core 1 watchdog fault- resetting...");
			b_resetmcu_implicit();
			break;
		}
		}
		break;
	}
	}
}

void cyclic_reset_watchdog_core1()
{
	watchdog_timer_core1 = 0;
}

void disble_core1_watchdog_implicit()
{
	vbitClear( GBState[84] , core1watchdog );
}

void enable_core1_watchdog_implicit()
{
	vbitSet( GBState[84] , core1watchdog );
}

boolean b_getclocktime_implicit(String *timeptr)
{
	switch( bitRead( GBState[91] , realtimeclock ))  {case 1: {

	*timeptr += "[ ";
	*timeptr += String(Days);
	*timeptr += " - ";
	*timeptr += String(Month);
	*timeptr += " - ";
	*timeptr += String(Year);
	*timeptr += " ] , [ ";

	switch(Hours > 12)
	{
	case 0:
	{
		*timeptr += String(Hours);
		break;
	}
	default:
	{
		unsigned char hrs = Hours - 12;
		*timeptr += String(hrs);
		break;
	}
	}

	*timeptr += "h : ";
	*timeptr += String(Minutes);
	*timeptr += "m : ";
	*timeptr += String(Seconds);
	*timeptr += "s  ";

	switch(Hours >= 12)
	{
	case 0:
	{
		*timeptr += "AM ]";
		break;
	}
	default:
	{
		*timeptr += "PM ]";
		break;
	}
	}

	return 1; }
	default:{return 0;}}
}
