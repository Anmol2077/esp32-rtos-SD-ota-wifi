void get_init_status_sd_implicit()
{
	switch( bitRead(GBState[82],SDinitialized)) {case 0: {

		str_buff_union = err1;
		ReportData(0,0);
		break;
	}
	default:
	{
		uint8_t cardType = SD.cardType();

		str_buff_union="SD Card Type: ";

		if(cardType == CARD_MMC){
		  str_buff_union += "MMC";
		} else if(cardType == CARD_SD){
		  str_buff_union += "SDSC";
		} else if(cardType == CARD_SDHC){
		  str_buff_union += "SDHC";
		} else {
		  str_buff_union += "unknown card type";
		}

		unsigned long cardSize = SD.cardSize() / (1024 * 1024);
		str_buff_union += "\\nSD Card Size: ";
		str_buff_union += cardSize;
		str_buff_union += " MB";
		str_buff_union += "\\n";
		ReportData(0,0);

		unsigned long used,total;
		total = (SD.totalBytes() / (1024 * 1024));
		used = (SD.usedBytes() / (1024 * 1024));
		str_buff_union = "Total space: ";
		str_buff_union += total;
		str_buff_union += " MB";
		str_buff_union += ", Used space: ";
		str_buff_union += used;
		str_buff_union += " MB";
		str_buff_union += "\\n";
		ReportData(0,0);

//		listDir(SD, "/", 0);
		break;
	}}
}
