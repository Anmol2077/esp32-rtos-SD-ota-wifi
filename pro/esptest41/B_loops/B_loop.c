void Core0loop(void *parameter0)
{
	SetupC0();

	while(1)
	{
		realtime0();
		vTaskDelay(1 / portTICK_PERIOD_MS);
	}
}

void Core1loop(void *parameter1)
{
	SetupC1();

	while(1)
	{
		realmicrotime=esp_timer_get_time();
		realtime1();
	}
}

void loop(){}//deleted




