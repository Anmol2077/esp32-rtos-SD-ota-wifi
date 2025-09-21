void cyclic_button1_service()
{
	switch(bitRead(GBState[91] , button1pressed))
	{
	case 0:
	{
		break;
	}
	default:
	{
		switch(button2_count)
		{
		case 0:
		{
			debug("b1 press b2 not");
			offline_service_no = button1_count;
			break;
		}
		default:
		{
			debug("b2 press then b1");
			button2_count = 0;
			offline_service_no = offline_service_no + button1_count;
			vbitClear(GBState[92] , button2pressed);
			break;
		}
		}
		unsigned long service = 199 + offline_service_no;
		ReportData(service , 0);
		vbitClear(GBState[91] , button1pressed);
		break;
	}
	}
}

void cyclic_button2_service()
{
	switch(bitRead(GBState[92] , button2pressed))
	{
	case 0:
	{
		break;
	}
	default:
	{
		switch(button1_count)
		{
		case 0:
		{
			debug("b2 press b1 not");
			offline_service_no = offline_service_no + 10;
			break;
		}
		default:
		{
			debug("b1 press then b2 now service");
			button1_count = 0;
			button2_count = 0;
			str_buff_union = "Executing Service - ";
			str_buff_union += String(offline_service_no);
			ReportData(0,0);
			execute_offlineservice();
			vbitClear(GBState[91] , button1pressed);
			break;
		}
		}
		vbitClear(GBState[92] , button2pressed);
		break;
	}
	}
}

void execute_offlineservice()
{
	switch(offline_service_no)
	{
	case 1: {         b_enter_reprogramming_implicit();       break; }
	case 2: {         e_connect_wifi_implicit1(0);             break; }
	case 3: {         e_connect_wifi_implicit1(1);             break; }
	case 4: {         e_connect_wifi_implicit1(2);             break; }
	case 5: {         e_connect_wifi_implicit1(3);             break; }
	case 6: {         e_disconnect_wifi_implicit_temp();      break; }
	case 7: {         a_requesttempidlemode_implicit();       break; }
	case 8: {         b_resetmcu_implicit();                  break; }
	case 9: {         a_mcupowerontime_im();  			 	  break; }
	case 10: {        b_readclocktime_im();              break; }
	case 11: {        b_readmculifetime_implicit();              break; }
	case 12: {        b_readmcupoweroncount();              break; }
	case 13: {        b_savecurrentcalibration();              break; }
	case 14: {        d_requestpermanentidlemode_implicit();            break; }
	case 15: {        b_enableOTAprog();              break; }
	case 16: {        store_wifi_id();	              break; }
	case 17: {        SD_OTA_initialise(0);              break; }
	case 18: {        SD_OTA_initialise(1);              break; }
	case 19: {                      break; }
	case 20: {                      break; }
	case 21: {                      break; }
	case 22: {                      break; }
	case 23: {                      break; }
	case 24: {                      break; }
	case 25: {                      break; }
	case 26: {                      break; }
	case 27: {                      break; }
	case 28: {                      break; }
	case 29: {                      break; }
	case 30: {                      break; }
	case 31: {                      break; }
	case 32: {                      break; }
	case 33: {                      break; }
	case 34: {                      break; }
	case 35: {                      break; }
	case 36: {                      break; }
	case 37: {                      break; }
	case 38: {                      break; }
	case 39: {                      break; }
	case 40: {                      break; }
	case 41: {                      break; }
	case 42: {                      break; }
	case 43: {                      break; }
	case 44: {                      break; }
	case 45: {                      break; }
	case 46: {                      break; }
	case 47: {                      break; }
	case 48: {                      break; }
	case 49: {                      break; }
	case 50: {                      break; }
	default: {                      break; }
	}
}
