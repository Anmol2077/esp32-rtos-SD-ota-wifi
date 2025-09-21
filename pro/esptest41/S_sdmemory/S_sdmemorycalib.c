//data is stored in cal0.txt, can be loaded from the same.
boolean SaveCaliberatonAll_implicit()//use this for saving SD data.
{
	unsigned char* ptr;
	unsigned long lseek=0;
	boolean status = 0;
	boolean change = 0;
	String dataString = "";
	File Calfile;

	Calfile = SD.open("/CAL0.txt");

	if(!Calfile)
	{
	str_buff_union = err3;
	ReportData(0,0);
	return 0;
	}

	ptr = (unsigned char*)calloc(100 , sizeof(unsigned char));

	if (ptr == NULL) {

		str_buff_union = err6;
		ReportData(0,0);
		Calfile.close();
		return 0;
	}

	for(unsigned char i=0;i<100;i++)
	{
		Calfile.seek(lseek);
		ptr[i] = (Calfile.readStringUntil(',')).toInt();
		lseek = (Calfile.position());
	}

	Calfile.close();

	for(unsigned char i=0;i<100;i++)
	{
		if(GBState[i] != ptr[i])
		{
			str_buff_union = "calibration differ at - ";
			str_buff_union += i;
			ReportData(0,0);
			change = 1;
		}
	}

	if(!change)
	{
		str_buff_union = "calibration same";
	}
	else
	{
		Calfile = SD.open("/CAL0.txt",FILE_WRITE);
		if(!Calfile)
		{
			str_buff_union = err3;
			ReportData(0,0);
			free(ptr);
			return 0;
		}

		ReportData(8,0);

		for(unsigned char i=0;i<100;i++)
		{
			dataString += String(GBState[i]);
			dataString += ",";
		}

		str_buff_union = info0;
		ReportData(0,0);

		if(!Calfile.print(dataString))
		{
			str_buff_union = err5;
			ReportData(0,0);
			free(ptr);
			Calfile.close();
			return 0;
		}

		Calfile.close();
		str_buff_union = info1;
		ReportData(0,0);
	}
	free(ptr);
	return 1;
}

boolean loadcalibrationfromSD()//use this to load saved calib data from SD
{
	unsigned char SD_data[100];
	unsigned long lseek=0;
	File fx;

	ReportData(1,0);

	switch(bitRead(GBState[82],SDinitialized))
	{
	case 0:
	{
		return 0;
	}
	}

	fx = SD.open("/CAL0.txt");

	if(!fx)
	{
		str_buff_union = err3;
		ReportData(0,0);
		return 0;
	}

	ReportData(8,0);

	for(unsigned char i=0;i<100;i++)
	{
		fx.seek(lseek);
		SD_data[i] = (fx.readStringUntil(',')).toInt();
		lseek = (fx.position());
	}

	fx.close();

	for(unsigned char i=0;i<100;i++)
	{
		GBState[i] = SD_data[i];
	}

	ReportData(7,0);

	return 1;
}


