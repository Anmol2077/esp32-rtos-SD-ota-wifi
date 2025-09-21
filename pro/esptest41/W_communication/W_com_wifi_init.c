void wifi_init_connect()
{
#ifdef espwifi
	WiFi.mode(WIFI_STA);

	switch(read_wifi_num_sd())
	{
	case 0:
		wifi_blue_value = 0;
		ReportData(0,123);
	break;
	}

	wifi_connect_begin();
#endif
}

void wifi_connect_begin()
{
#ifdef espwifi
	switch(wifi_blue_value)
	{
	case 0: {          WiFi.begin(ssid, password);            break; }
	case 1: {          WiFi.begin(ssid1, password1);          break; }
	case 2: {          WiFi.begin(ssid2, password2);          break; }
	case 3: {          WiFi.begin(ssid3, password3);          break; }

	default:{		   WiFi.begin(ssid, password); 			  break; }
	}
#endif
}

void wifi_change()
{
#ifdef espwifi

	switch(bitRead(GBState[94] , wifichangepending)){
	case 1:
		WiFi.disconnect();
		WiFi.mode(WIFI_STA);
		vbitClear(GBState[91] , wificonnected);
		vbitClear(GBState[94] , wifichangepending);
		wifi_connect_begin();
		break;
	}
#endif
}
