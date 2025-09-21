void diag_request_A() {

	switch(ActiveDiagService)
	{
	case 0:{    a_activatesoftlock();     			break;  }
	case 1:{    a_readboolstates();       			break;  }
	case 2:{    a_selectboolstate();      			break;  }
	case 3:{    a_updateboolstate();      			break;  }
	case 4:{    a_requesttimeout();		  			break;  }
	case 5:{    a_requestruntimecore0();  			break;  }
	case 6:{    a_requestruntimecore1(); 		    break;  }
	case 7:{    a_freeheapmemory_implicit();        break;  }
	case 8:{  	a_requesttempidlemode_implicit();   break;  }
	case 9:{    a_mcupowerontime_im();   			break;  }
	default:{   ReportData(0,78);		 		    break;  }
	}
}

