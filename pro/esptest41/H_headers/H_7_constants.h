const char* ntpServer = "pool.ntp.org";
const long  gmtOffset_sec = 16200;
const int   daylightOffset_sec = 3600;

#ifdef espwifi
const char* ssid = "ak";
const char* password = "ANMOLHUTT211";

const char* ssid1 = "ak12";
const char* password1 = "ANMOLHUTT1122";

const char* ssid2 = "ak11";
const char* password2 = "baijio12900";

const char* ssid3 = "NetworkAK101";
const char* password3 = "ANMOLARTI7784@";

const char* host = "AK";
#endif

//,,,,,,,,,,,,,,,,,,,,,,,,,,,,,{1,2,3,4,5,6 ,7 ,8 ,9 ,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25}
const unsigned char gpx0[25] = {1,2,3,4,5,12,13,14,15,16,17,18,19,21,22,23,25,26,27,32,33,34,35,36,39};

////,,,,,,,,,,,,,,,,,,,,,,,,,,,,,{26, 27, 28, 29, 30, 31, 32, 33}
//const unsigned char gpx1[8]  = {0 , 1 , 2 , 3 , 4 , 5 , 6 , 7 };
////,,,,,,,,,,,,,,,,,,,,,,,,,,,,,{34, 35, 36, 37, 38, 39, 40, 41}


//const unsigned char gpx2[13] = {2,4,12,13,14,15,27,32,33,34,35,36,39};

const unsigned char buf_len = 10;

const Fname_st Fname[]=
{
		{"FIRM"},
		{"POC"},
		{"LTIMER"},
		{"TEMPST"},
		{"LOG"},
		{"WIFI"},
		{"INFO"},
		{"ERROR"},
};

const unsigned char FileOpenErr[]=
{
		131,
		79,
		85,
		118,
		94,
		138,
};

const unsigned char FileWriteErr[]=
{
		0,
		80,
		86,
		137,
		95,
		122,
};
