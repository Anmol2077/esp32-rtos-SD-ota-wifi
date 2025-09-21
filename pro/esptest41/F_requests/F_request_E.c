void diag_request_E() {

	switch(ActiveDiagService)
	{
	case 0:{    e_connect_wifi_implicit1(0);     break;  }
	case 1:{    e_connect_wifi_implicit1(1);     break;  }
	case 2:{    e_connect_wifi_implicit1(2);     break;  }
	case 3:{    e_connect_wifi_implicit1(3);     break;  }
	case 4:{    e_disconnect_wifi_implicit_temp();   break;  }
	case 5:{    e_enableclock();     break;  }
	case 6:{    e_readtempst_data();     break;  }
	case 7:{    e_getclockspeed();     break;  }
	case 8:{    e_getSDfiles();     break;  }
	case 9:{    store_wifi_id();     break;  }
	default:{     ReportData(0,78);   break;  }
	}
}

