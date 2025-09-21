void diag_request_D() {

	switch(ActiveDiagService)
	{
	case 0:{    d_requestpermanentidlemode_implicit();     break;  }
	case 1:{    d_set_blinkrate_all();     break;  }
	case 2:{    d_startpwm_on_pin();      break;  }
	case 3:{    d_set_pwm_time_all();     break;  }
	case 4:{    pwm_un();     break;  }
	case 5:{    pwm_dn();     break;  }
	case 6:{    pwm_us();     break;  }
	case 7:{    pwm_ds();     break;  }
	case 8:{    pwm_ss();     break;  }
	case 9:{    d_stoppwm_on_pin();     break;  }
	default:{        break;  }
	}
}

