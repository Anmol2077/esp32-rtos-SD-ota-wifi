void cyclic_diag_requestprocessorcall()
{
	switch( bitRead(GBState[89] , diagreqreadcap)) {

	case 1: {

	cyclic_diag_requestprocessor();

	break; } }
}

void cyclic_diag_requestprocessor()
{
	switch( bitRead(GBState[90] , MCUsoftlock))
	{
	case 1:
	{
		debug("mcu is locked here");
		diag_softsecuritypprocessor();
		vbitClear(GBState[89] , diagreqreadcap);
		return;
	}
	}

	switch(ActiveDiagSession)
	{
	case 97:{  diag_request_A();  break;  }
	case 98:{  diag_request_B();  break;  }
	case 99:{  diag_request_C();  break;  }
	case 100:{  diag_request_D();  break;  }
	case 101:{  diag_request_E();  break;  }
	case 102:{  diag_request_F();  break;  }
	case 103:{  diag_request_G();  break;  }
	case 104:{  diag_request_H();  break;  }
	case 105:{  diag_request_I();  break;  }
	case 106:{  diag_request_J();  break;  }
	case 107:{  diag_request_K();  break;  }
	case 108:{  diag_request_L();  break;  }
	case 109:{  diag_request_M();  break;  }
	case 110:{  diag_request_N();  break;  }
	case 111:{  diag_request_O();  break;  }
	case 112:{  diag_request_P();  break;  }
	case 113:{  diag_request_Q();  break;  }
	case 114:{  diag_request_R();  break;  }
	case 115:{  diag_request_S();  break;  }
	case 116:{  diag_request_T();  break;  }
	case 117:{  diag_request_U();  break;  }
	case 118:{  diag_request_V();  break;  }
	case 119:{  diag_request_W();  break;  }
	case 120:{  diag_request_X();  break;  }
	case 121:{  diag_request_Y();  break;  }
	case 122:{  diag_request_Z();  break;  }
	}

	vbitClear(GBState[89] , diagreqreadcap);
	debug("reset the diag bit as diag req is processed successfully");
}

void diag_softsecuritypprocessor()
{
	debug("mcu is locked");
	if((ActiveDiagSession == 97) && (ActiveDiagService == 0)  )
	{
		if(DiagData == SoftKey)
		{
			vbitClear(GBState[90] , MCUsoftlock);
			debug("mcu is unlocked as key is correct");
			ReportData(65,0);
		}
		else
		{
			ReportData(0,67);
			vbitSet(GBState[90] , MCUsoftlock);
			debug("mcu is not unlocked as key is incorrect");
		}
	}
	else
	{
		ReportData(0,65);
		vbitSet(GBState[90] , MCUsoftlock);
		debug("mcu is locked still as session or service inncorrect");
	}
}
