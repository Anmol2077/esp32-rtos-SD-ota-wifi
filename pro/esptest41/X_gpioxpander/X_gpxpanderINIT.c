void gpxpanderinit()
{
	debug(" to initialise gpxpander");

	vbitClear(GBState[85] , gpexpander1initialized);
	vbitClear(GBState[86] , gpexpander2initialized);

	if (!gx1.begin())
	{
		debug("could not initialize...gpx1");
	}
	if (!gx1.isConnected())
	{
		debug("gpx1=> not connected");
	}
	else
	{
		debug("gpx1=> connected!!");
		vbitSet(GBState[85] , gpexpander1initialized);
		xpander1_modesetAll();
	}


	if (!gx2.begin())
	{
		debug("could not initialize...gpx2");
	}
	if (!gx2.isConnected())
	{
		debug("gpx2=> not connected");

	}
	else
	{
		debug("gpx2=> connected!!");
		vbitSet(GBState[86] , gpexpander2initialized);
		xpander2_modesetAll();
	}
}

void xpander1_modesetAll()
{
	for(int i = 25 ; i < 33 ; i++)
	{
		vbitSet(GBState[i] , 2);
		vbitSet(GBState[i] , 3);
		vbitSet(GBState[i] , 4);
	}
}

void xpander2_modesetAll()
{
	for(int i = 35 ; i < 41 ; i++)
	{
		vbitSet(GBState[i] , 2);
		vbitSet(GBState[i] , 3);
		vbitSet(GBState[i] , 4);
	}
}
