void sdmemoryinit()
{
	  if(!SD.begin(5)){

	    vbitClear(GBState[82],SDinitialized);
	    debug("sd is not initialised");
	    return;
	  }

	  uint8_t cardType = SD.cardType();

	  if(cardType == CARD_NONE){

		vbitClear(GBState[82],SDinitialized);

		debug("sd is not conected");
	  }
	  else{

	  vbitSet(GBState[82],SDinitialized);
	  debug(" here now sd is connected and initiaslied");

	  }
	  debug("sd init finished ");
}

void listDir(fs::FS &fs, const char * dirname, uint8_t levels){

	#ifdef espwifi

	switch(bitRead(GBState[91] , wificonnected))
	{
	case 1:
	{
//		client.printf("Listing directory: %s\n", dirname);
		break;
	}
	}
	#endif
	switch( bitRead( GBState[87] , enable_serialuart )) {case 1: {

//	Serial.printf("Listing directory: %s\n", dirname);

	break; } }

  File root = fs.open(dirname);

  if(!root){

	  str_buff_union = "Failed to open directory\\n";
	  ReportData(0,0);
    return;
  }
  if(!root.isDirectory()){

	  str_buff_union = "Not a directory\\n";
	  ReportData(0,0);
    return;
  }

  File file = root.openNextFile();

  while(file)
  {
    if(file.isDirectory()){

    	str_buff_union += "DIR : ";
    	str_buff_union += file.name();
    	ReportData(0,0);

      if(levels){

        listDir(fs, file.name(), levels -1);

      }
    } else {

    	str_buff_union += "FILE: ";
    	str_buff_union += file.name();
    	str_buff_union += " SIZE: ";
    	str_buff_union += file.size();
    	str_buff_union += " bytes";
    	ReportData(0,0);
    }
    file = root.openNextFile();
  }
}

String listFiles(fs::FS &fs, const char * dirname, uint8_t levels,bool ishtml)
{
  String returnText = "";
//  returnText += "Listing files stored on SD";
  File root = fs.open(dirname);

  if(!root)
  {
    returnText += "Failed to open directory";
    return returnText;
  }

  if(!root.isDirectory())
  {
    returnText += "Not a directory";
    return returnText;
  }

  File foundfile = root.openNextFile();

  if (ishtml)
  {
    returnText += "<table><tr><th align='left'>Name</th><th align='left'>Size</th><th></th><th></th></tr>";
  }
  while (foundfile)
  {
    if (ishtml)
    {
      returnText += "<tr align='left'><td>" + String(foundfile.name()) + "</td><td>" + humanReadableSize(foundfile.size()) + "</td>";
      returnText += "<td><button onclick=\"downloadDeleteButton(\'" + String(foundfile.name()) + "\', \'download\')\">Download</button>";
      returnText += "<td><button onclick=\"downloadDeleteButton(\'" + String(foundfile.name()) + "\', \'delete\')\">Delete</button></tr>";
    }

    else
    {
      returnText += "File: " + String(foundfile.name()) + " Size: " + humanReadableSize(foundfile.size()) + "\n";
    }

    foundfile = root.openNextFile();
  }

  if (ishtml)
  {
    returnText += "</table>";
  }

  root.close();
  foundfile.close();
  return returnText;
}

String humanReadableSize(const size_t bytes)
{
  if (bytes < 1024) return String(bytes) + " B";
  else if (bytes < (1024 * 1024)) return String(bytes / 1024.0) + " KB";
  else if (bytes < (1024 * 1024 * 1024)) return String(bytes / 1024.0 / 1024.0) + " MB";
  else return String(bytes / 1024.0 / 1024.0 / 1024.0) + " GB";
}

String processor(const String& var)
{
  if (var == "FIRMWARE")
  {
    return FIRMWARE_VERSION;
  }

  if (var == "FREESPIFFS")
  {
    return humanReadableSize((SD.totalBytes() - SD.usedBytes()));
  }

  if (var == "USEDSPIFFS")
  {
    return humanReadableSize(SD.usedBytes());
  }

  if (var == "TOTALSPIFFS")
  {
    return humanReadableSize(SD.totalBytes());
  }
}
