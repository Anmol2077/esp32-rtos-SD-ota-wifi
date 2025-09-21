void cyclic_wifi_check()
{
#ifdef espwifi
	switch(WiFi.status())
	{
	case WL_CONNECTED:
	{
		vbitSet(GBState[91] , wificonnected);

		switch(bitRead(GBState[83] , singletask5)){case 0:{

			vbitSet(GBState[83] , singletask5);

		switch(bitRead(GBState[82] , SDinitialized)){case 1:{

		server.on("/", HTTP_GET, handleRoot);
		server.onNotFound(notFound);
		server.onFileUpload(handleUpload);
		server.on("/sd", HTTP_GET, SDexplorer);
		server.on("/listfiles", HTTP_GET, listSDfiles);
		server.on("/file", HTTP_GET, processSDfiles);

		break;}default:{

		server.on("/", HTTP_GET, handleERROR);

		break;}}

#ifdef Arduino_OTA_cs
			init_cyclic_OTA();
#endif

			server.begin();
			webSocket.begin();
			webSocket.onEvent(webSocketEvent);

			break;}default:{ break;}}

			switch(bitRead(GBState[80] , singletask2)){case 0:{

			str_buff_union = info3;
			ReportData(0,0);
			wifi_localip_im();

			vbitSet(GBState[80] , singletask2);

			break;}default:{ break;}}

			vbitClear(GBState[79] , singletask1);
		break;
	}
	case WL_DISCONNECTED:
	default:
	{
		switch(bitRead(GBState[91] , wificonnected))
		{
		case 1:
			switch(bitRead(GBState[94] , wifichangepending))
			{
			case 0:
				WiFi.reconnect();
				break;
			}
		break;
		}

		vbitClear(GBState[91] , wificonnected);

		switch(bitRead(GBState[79] , singletask1)){case 0:{

		str_buff_union = err11;
		ReportData(0,0);

		vbitSet(GBState[79] , singletask1);

		break;}default:{ break;}}

		vbitClear(GBState[80] , singletask2);
		break;
	}
	}

	wifi_change();
#endif
}

void cyclic_websocket_loop()
{
#ifdef espwifi

	switch(bitRead(GBState[91] , wificonnected)){case 1:{

    webSocket.loop();

	break;}}

#endif
}
