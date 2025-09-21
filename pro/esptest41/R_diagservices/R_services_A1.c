void a_activatesoftlock()
{
	vbitSet(GBState[90] , MCUsoftlock);
	ReportData(77,0);
	debug(" MCU soft lock activated successfully");
}

void a_readboolstates()
{
	ReportData(78,0);
	debug("Reading current active GBstates from core 1");

	str_buff_union = "[\\n";

	for(int i= 0; i < 100 ; i++)
	{
		str_buff_union += i;
		str_buff_union += " - ";
		str_buff_union += String(GBState[i],HEX);
		str_buff_union += "\\n";
	}

	str_buff_union += "]\\n";
	ReportData(0,0);
}

void a_selectboolstate()
{
	if(!diagboolvarcheck(DiagData))
	{
		ReportData(0,70);
		return;
	}

	ReportData(79,0);
	debug("request to select GB state for updation");

	str_buff_union = "GB - ";
	str_buff_union += DiagData;
	diagboolvariable = DiagData;
	ReportData(0,0);
}

void a_updateboolstate()
{
	if(!diagboolvarcheck(diagboolvariable))
	{
		ReportData(0,70);
		return;
	}

	if(!diagboolvalcheck(DiagData))
	{
		ReportData(0,71);
		return;
	}

	debug("processing to update selected GBstate");
	ReportData(80,0);

	str_buff_union = "GB - ";
	str_buff_union += diagboolvariable;
	str_buff_union += "set as - ";
	str_buff_union += String(DiagData,HEX);
	GBState[diagboolvariable] = DiagData;
	ReportData(0,0);
}

void a_requesttimeout()
{
	if(bitRead(GBState[92] , requesttimeout))
	{
		debug("Diagnostic request timeout disabled success");
		ReportData(82,0);
	}
	else
	{
		debug("Diagnostic request timeout en success");
		ReportData(81,0);
	}

	vbitToggle(GBState[92] , requesttimeout);
}

void a_requestruntimecore0()
{
	ReportData(97,0);
	vbitSet( GBState[88] , getruntimecore0 );
}

void a_requestruntimecore1()
{
	ReportData(98,0);
	vbitSet( GBState[89] , getruntimecore1 );
}

void a_freeheapmemory_implicit()
{
	ReportData(99,0);
	str_buff_union = "Heap: ";
	str_buff_union += ESP.getFreeHeap();
	str_buff_union += " bytes";
	ReportData(0,0);
}

void a_requesttempidlemode_implicit()
{
	if(bitRead(GBState[88] , MCUIdle))
	{
		debug("Diagnostic request normal");
		vbitClear(GBState[93] ,MCUIdletemporary);
		vbitClear(GBState[88] , MCUIdle);
		ReportData(101,0);
	}
	else
	{
		debug("Diagnostic request idle");
		vbitSet(GBState[93] ,MCUIdletemporary);
		vbitSet(GBState[88] , MCUIdle);
		microtime[delay_idletimeout] = realmicrotime;
		ReportData(100,0);
	}
}

void a_mcupowerontime_im()
{
	ReportData(108,0);

	unsigned long seconds = (esp_timer_get_time()/1000000);
	get_mcu_converted_time(seconds);
	debug("here report power on time till now");
	ReportData(0,0);
}
