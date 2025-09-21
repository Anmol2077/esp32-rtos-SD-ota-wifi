void SetupC0()
{
	displayinit();
	sdmemoryinit();
	gpxpanderinit();
	wifi_init_connect();

	debug(" gpxpander init finish core0 ");

	debug(" sd wifi display init on core 0 end and setup on core 0 end");

	vbitSet(GBState[93] , initoperationscomplete);
}
