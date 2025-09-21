void cyclic_diag_requesttimeout()
{
	switch(bitRead(GBState[92] , requesttimeout))
	{
	case 1:
	{
		switch(diag_req_read_state != 0)
		{
		case 0:{break;}
		default:
		{
			switch( VirtualDelay(delay_requesttimeout,cleardiaginfotimeout) )
			{
			case 1:
			{
				debug("reset diag rq");
				diag_req_read_state = 0;
				ReportData(0,74);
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

void cyclic_diag_mcuinidletimeout()
{
	switch(bitRead(GBState[93] , MCUIdletemporary))
	{
	case 1:
	{
		switch( VirtualDelay(delay_idletimeout,idlemodetimeout) )
		{
		case 1:
		{
			debug("idle timout ");
			ReportData(102,0);
			ReportData(103,0);
			vbitClear(GBState[93] ,MCUIdletemporary);
			vbitToggle(GBState[88] , MCUIdle);
			break;
		}
		}
		break;
	}
	}
}

void cyclic_mcu_softresettimeout()
{
	switch(bitRead(GBState[93] ,autoresetmcu))
	{
	case 1:
	{
		switch( VirtualDelay(delay_softresettimer,mcuresettimeout) )
		{
		case 1:
		{
			debug("reset mcu timout");
			b_resetmcu_implicit();
			break;
		}
		}
		break;
	}
	}
}

void get_init_status_sxpander_implicit()
{
	switch( bitRead( GBState[85] , gpexpander1initialized)) {case 0: {

		ReportData(0,75);
		break;
	}
	default:
	{
		ReportData(104,0);
		ReportData(113,0);
		break;
	}}

	switch( bitRead( GBState[86] , gpexpander2initialized)) {case 0: {

		ReportData(0,76);
		break;
	}
	default:
	{
		ReportData(105,0);
		ReportData(114,0);
		break;
	}}
}
