void diag_request_F() {

	switch(ActiveDiagService)
	{
	case 0:{    switchldr_on_im();     break;  }
	case 1:{    settestpin_req_im(xINPUT);     break;   }
	case 2:{    settestpin_req_im(xOUTPUT);     break;  }
	case 3:{    releasetestpin_req_im();     break;  }
	case 4:{    timerbasedpin();     break;  }
	case 5:{    settimeforpin();     break;  }
	case 6:{         break;  }
	case 7:{         break;  }
	case 8:{         break;  }
	case 9:{         break;  }
	default:{        break;  }
	}


}

