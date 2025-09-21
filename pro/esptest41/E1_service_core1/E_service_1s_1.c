void clear_memory_aftertimeout_implicit()
{
	vbitSet( GBState[81] , releaseramtemp);
	microtime[delay_releaseramtimer] = realmicrotime;
}

void cyclic_clear_ram_timer_temp()
{
	switch( bitRead( GBState[81] , releaseramtemp ))  {case 1: {

		switch( VirtualDelay(delay_releaseramtimer,buffercleartimeout) )
		{
		case 1:
		{
			b_clearbuffermemory_implicit();
			vbitClear( GBState[81] , releaseramtemp);
			break;
		}
		}

	break; } default: { break; }}
}

void get_init_status_wifi_implicit()
{
	switch(bitRead(GBState[91] , wificonnected))
	{
	case 0:
	{
		str_buff_union = err11;
		ReportData(0,0);
		break;
	}
	default:
	{
		str_buff_union = info3;
		ReportData(0,0);
		break;
	}
	}
}

void cyclic_ram_health_check()
{
	unsigned long hp = ESP.getFreeHeap();

	switch(hp < 120000)
	{
	case 0:
	break;
	default:

		switch(ram_overflow_counter > 5)
		{
		case 0:
		{
			String s = "RAM left - ";
			s += String(hp);
			s += " bytes";

			background_data_logger_implicit(s);
			ram_overflow_counter++;

			break;
		}
		default:

			ReportData(0,119);
			str_buff_union = hp;
			str_buff_union += " bytes";
			ReportData(0,0);
			ram_overflow_counter = 0;

		break;
		}

	break;
	}
}
