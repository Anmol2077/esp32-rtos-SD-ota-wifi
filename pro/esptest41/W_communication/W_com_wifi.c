void wifi_localip_im()
{
#ifdef espwifi
	switch(bitRead(GBState[91] , wificonnected)){case 1:{

		ReportData(159,0);
		str_buff_union = WiFi.localIP().toString();
		ReportData(0,0);

	break;}default:{ break;}}
#endif
}

void scan_wifi_nets_im()
{
#ifdef espwifi
	ReportData(160,0);

	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	vbitClear(GBState[91] , wificonnected);

	WiFi.disconnect();

	break;}default:{ break;}}

	WiFi.mode(WIFI_STA);
	int n = WiFi.scanNetworks();

	if (n == 0) {
		str_buff_union = "no networks found";
	}
	else{

	    str_buff_union = n;
	    str_buff_union += " networks found\n";
	    for (int i = 0; i < n; ++i)
	    {
		      str_buff_union += String(i + 1);
		      str_buff_union += " - ";
		      str_buff_union += String(WiFi.SSID(i));
		      str_buff_union += " ( ";
		      str_buff_union += String(WiFi.RSSI(i));
		      str_buff_union += " ) " ;
		      str_buff_union += ((WiFi.encryptionType(i) == WIFI_AUTH_OPEN) ? " " : "*");
		      str_buff_union += "\n";
	    }
		}
	ReportData(0,0);
#endif
}

void e_connect_wifi_implicit1(unsigned char wifi)
{
	#ifdef espwifi
switch(bitRead(GBState[94] , wifichangepending)){
case 1:
	ReportData(0,121);
	break;
case 0:
	wifi_blue_value = wifi;
	vbitSet(GBState[94] , wifichangepending);
	break;
}
#else
	ReportData(0,105);
#endif
}

void store_wifi_id()
{
	switch(store_wifi_num_sd())
	{
	case 0:ReportData(0,122);break;
	case 1:ReportData(197,0);break;
	}
}

void cyclic_wifi_client_check()
{
#ifdef espwifi

/*	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	switch(client)
	{
	case 0:
	{
		vbitClear(GBState[92] , wificlientconnected);

		client = server.available();

		switch(bitRead(GBState[81] , singletask3)){case 0:{

		ReportData(60,0);

		vbitSet(GBState[81] , singletask3);

		break;}default:{ break;}}

		vbitClear(GBState[82] , singletask4);

		break;
	}
	default:
	{
		vbitSet(GBState[92] , wificlientconnected);

		switch(bitRead(GBState[82] , singletask4)){case 0:{

		ReportData(61,0);

		vbitSet(GBState[82] , singletask4);

		break;}default:{ break;}}

		vbitClear(GBState[81] , singletask3);

		break;
	}
	}

	break;}default:{

	vbitClear(GBState[92] , wificlientconnected);

	break;}}*/

#endif
}

#ifdef espwifi
void webSocketEvent(uint8_t num, WStype_t type, uint8_t *payload, size_t welength)
{
	Incoming_data = (const char *)payload;

	switch(Incoming_data.length() > 0)
	{
	case 0:
	{
		vbitClear(GBState[88] , socket_received);
		break;
	}
	default:
	{
		switch(bitRead(GBState[89] , string_receive)){case 0:{

			switch(Incoming_data != "*")
			{
			case 0:
			{
				vbitClear(GBState[88] , socket_received);
				vbitSet(GBState[89] , string_receive);
				Incoming_data = "";
				ReportData(178,0);
				break;
			}
			default:
			{
				vbitSet(GBState[88] , socket_received);
				debug("string store fail");

			break;}}

		break;}
		default:{

			switch(store_tempstring_sd()){case 1:{

			ReportData(179,0);

			break;}

			default:{

			ReportData(0,116);

			break;}}

			Incoming_data = "";
			vbitClear(GBState[89] , string_receive);

			break;}}

		break;}}
}
#else
void webSocketEvent(){}
#endif

#ifdef espwifi
void handleRoot(AsyncWebServerRequest *request)
{
  request->send(SD, "/WEB1.html", "text/html");
}
#else
void handleRoot(){}
#endif

#ifdef espwifi
void handleERROR(AsyncWebServerRequest *request)
{
	request->send(404, "text/plain", err1);
}
#else
void handleERROR(){}
#endif

#ifdef espwifi
void handleUpload(AsyncWebServerRequest *request, String filename, size_t index, uint8_t *data, size_t len, bool final) {

	disble_core1_watchdog_implicit();

    if (!index)
    {
      String path = "/" + filename;
      request->_tempFile = SD.open(path,FILE_WRITE);
    }

    if (len)
    {
      request->_tempFile.write(data, len);
    }

    if (final)
    {
      request->_tempFile.close();
      request->redirect("/");
    }

    enable_core1_watchdog_implicit();
}
#else
void handleUpload(){}
#endif

#ifdef espwifi
void processSDfiles(AsyncWebServerRequest *request)
{
    if (request->hasParam("name") && request->hasParam("action"))
    {
      const char *fileName = request->getParam("name")->value().c_str();
      const char *fileAction = request->getParam("action")->value().c_str();

      if (!SD.exists(fileName))
      {
        request->send(400, "text/plain", "ERROR: file does not exist");
      }
      else
      {
        if (strcmp(fileAction, "download") == 0)
        {
          request->send(SD, fileName, "application/octet-stream");
        }
        else if (strcmp(fileAction, "delete") == 0)
        {
          String path = "/" + String(fileName);
          SD.remove(path);
          request->send(200, "text/plain", "Deleted File: " + String(fileName));
        }
        else
        {
          request->send(400, "text/plain", "ERROR: invalid action param supplied");
        }
      }
    }
    else
    {
      request->send(400, "text/plain", "ERROR: name and action params required");
    }
}
#else
void processSDfiles(){}
#endif

#ifdef espwifi
void notFound(AsyncWebServerRequest *request)
{
  request->send(404, "text/plain", "Not found");
}
#else
void notFound(){}
#endif

#ifdef espwifi
void SDexplorer(AsyncWebServerRequest *request)
{
	request->send(SD, "/WEB2.html", "text/html", false ,processor);
}
#else
void SDexplorer(){}
#endif

#ifdef espwifi
void listSDfiles(AsyncWebServerRequest *request)
{
	request->send(200, "text/plain", listFiles(SD, "/", 0, true));
}
#else
void listSDfiles(){}
#endif
