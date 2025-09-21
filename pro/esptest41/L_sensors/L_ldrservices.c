void switchldr_on_im()
{
	switch(bitRead(GBState[81],LDRactive))
	{
	case 0:
	{
		ReportData(157,0);
		vbitSet(GBState[81],LDRactive);
		break;
	}
	default:
	{
		ReportData(158,0);
		vbitClear(GBState[81],LDRactive);
		break;
	}
	}
}

void cyclic_ldr_read()
{
	switch(bitRead(GBState[81],LDRactive))
	{
	case 1:
	{
		ReportData(157,0);
		vbitSet(GBState[81],LDRactive);
		break;
	}
	}
}

