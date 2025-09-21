void diag_request_C() {

	switch(ActiveDiagService)
	{
	case 0:{   setpin_blink();      break;  }
	case 1:{   resetpin_blink();    break;  }
	case 2: {                      set_blinkrate(1); break; }
	case 3: {                      set_blinkrate(2); break; }
	case 4: {                      set_blinkrate(3); break; }
	case 5: {                      set_blinkrate(4); break; }
	case 6: {                      set_blinkrate(5); break; }
	case 7: {                      set_blinkrate(6); break; }
	case 8: {                      set_blinkrate(7); break; }
	case 9: {                      set_blinkrate(8); break; }
	default:{  ReportData(0,78);      break;  }
	}
}

