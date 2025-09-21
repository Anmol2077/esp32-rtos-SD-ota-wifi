void displayinit()//called in init once from core0 or core 1
{
	if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C))
	{
		vbitClear(GBState[82] , displayinitialized);
		debug("display is not initialised");
	}
	else
	{
		vbitSet(GBState[82] , displayinitialized);
		debug("display is now initialised");
		display.setFont(&FreeSans9pt7b);
		display.clearDisplay();
		display.setTextSize(1);
		display.setTextColor(WHITE);
		display.setCursor(0,12);
	}
}

boolean displayi()//can be used to prepare display in certain cases
{
	if(!bitRead(GBState[82] , displayinitialized))
	{
		debug("display is not initialised");

		#ifdef espwifi
		switch(bitRead(GBState[91] , wificonnected))
		{
		case 1:
		{

		break;
		}
		}
		#endif
		Serial.println(err9);
		return 0;
	}

	debug("prepare the display for print");

	display.clearDisplay();
	display.setCursor(0,12);

	return 1;
}
