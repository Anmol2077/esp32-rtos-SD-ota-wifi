void setup()
{
	vbitClear(GBState[93] , initoperationscomplete);
	vbitSet( GBState[84] , core1watchdog );

	Serial.begin(115200);

	debug("Serial initiased");

	xTaskCreatePinnedToCore(Core0loop, "Core0loop", 8192, NULL, 1, &Core0handle, 0);
	xTaskCreatePinnedToCore(Core1loop, "Core1loop", 4096, NULL, 1, &Core1handle, 1);

	debug(" tasks created");
	debug(" deleting loop task here");

	vTaskDelete(NULL);
}

void SetupC1()
{
	debug(" waiting till setup on core 0 is finished");

	unsigned long init_timer = 0;

	while(init_operations_complete)
	{
		init_timer++;

		if(init_timer > 10000000)
		{
			Serial.println("Core 0 setup timed out, resetting...");
			b_resetmcu_implicit();
		}
	}

	resetisualaudioreporter();

#ifdef enable_realtime_int
	timer = timerBegin(0, 80, true);
	timerAttachInterrupt(timer, &rt_realtime, true);
	timerAlarmWrite(timer, 500, true);
	timerAlarmEnable(timer);
#endif


	debug("setup on core 0 is now finished");
	debug("init completed fully");
	ReportData(83,0);
}
