void diag_request_B() {

	switch(ActiveDiagService)
	{
	case 0:{    b_ondemandtimer();     				   break;  }
	case 1:{    b_resetmcu_implicit();  			   break;  }
	case 2:{    b_enter_reprogramming_implicit(); 	   break;  }
	case 3:{    b_readclocktime_im();			  		   break;  }
	case 4:{    b_readmculifetime_implicit(); 		   break;  }
	case 5:{    b_readmcupoweroncount();			   break;  }
	case 6:{    b_savecurrentcalibration();			   break;  }
	case 7:{    b_enableOTAprog();     				    break;  }//14feb added ota switch
	case 8:{    b_clearbuffermemory_implicit();		   break;  }
	case 9:{    b_getboolstatefromcore0_implicit();	   break;  }
	default:{   ReportData(0,78);		  break;  }
	}
}


