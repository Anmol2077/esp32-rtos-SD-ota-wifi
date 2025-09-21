void diag_request_G() {

	switch(ActiveDiagService)
	{
	case 0:{   g_pin_all_status_im();      	     	break;  }
	case 1:{   g_getpinmodes_all_im();			    break;  }
	case 2:{   g_getpinmodeset_all_im();      		break;  }
	case 3:{   g_getpinservicestatusall_im();       break;  }
	case 4:{   g_getpinbusystatus_all_im();         break;  }
	case 5:{   g_ToggleRTcheck();				      break;  }
	case 6:{   firmware_version_logger_read(0);      break;  }
	case 7:{   cyclic_init_display_clear_implicit();      break;  }
	case 8:{       break;  }
	case 9:{         break;  }
	default:{        break;  }
	}

}

