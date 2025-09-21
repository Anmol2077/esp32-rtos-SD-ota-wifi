unsigned char channel0=255;
unsigned char channel1=255;
unsigned char channel2=255;
unsigned char channel3=255;
unsigned char channel4=255;
unsigned char channel5=255;
unsigned char channel6=255;
unsigned char channel7=255;
unsigned char channel8=255;

unsigned long analogfreq = 5000;
unsigned long analogresolution = 8;

unsigned char rng_v;

unsigned char diagboolvariable;

unsigned char wifi_blue_value = 0;

static unsigned char diag_req_read_state;

unsigned char ActiveDiagSession;
unsigned char ActiveDiagService;
unsigned char oldDiagSession;
unsigned char oldDiagService;

static unsigned long echoduration;
unsigned char ultradistance;

unsigned char motorSpeedLeft = 255;
unsigned char motorSpeedRight = 255;

unsigned long pwm_timer[5];//nup/ndown/sup/sdown/stime

unsigned long complexsigperiod = 10000;

static unsigned char complexsignalval;

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

PCF8574 gx1(0x20);
PCF8574 gx2(0x27);

String string_buffer[80];
String str_buff_union = "";
static unsigned char reportpending;
static unsigned char reportpendingmax;
String Incoming_data = "";

unsigned long pre_inforeport = 0;
unsigned long pre_errreport = 0;
unsigned short gpx_write_pending_bits = 0;
unsigned short gpx_write_pending_state = 0;

static unsigned long fileopenfail_count;
static unsigned long filewritefail_count;

static unsigned char Seconds;
static unsigned char Minutes;
static unsigned char Hours;
static unsigned char Days;
static unsigned char Month;
static unsigned long Year;

static unsigned char lifetime_Minutes;
static unsigned char lifetime_Hours;
static unsigned char lifetime_Days;

static unsigned char button1_count;
static unsigned char button2_count;

static unsigned char offline_service_no;

static unsigned char watchdog_timer_core1;
static unsigned char watchdog_counter_core1;

unsigned long DiagData;

char buf[buf_len];
static uint8_t idx = 0;

unsigned long realmicrotime;
unsigned long runtime;
static unsigned long microtime[40];
static unsigned char secondstime[20];

unsigned long blink_time[8];

static unsigned long oldtime, old_timer;

static unsigned long cyclicResponseWifi2sec;

unsigned char timerpin;
unsigned long timerpin_time = 4;

TaskHandle_t Core0handle;
TaskHandle_t Core1handle;

unsigned long Sleeptimer = 10;
unsigned char ram_overflow_counter = 0;

static unsigned long rt_1ms_counter;
static unsigned long rt_2ms_counter;
static unsigned long rt_5ms_counter;
static unsigned long rt_10ms_counter;
static unsigned long rt_20ms_counter;
static unsigned long rt_50ms_counter;
static unsigned long rt_100ms_counter;
static unsigned long rt_200ms_counter;
static unsigned char rt_1s_counter;
static unsigned char rt_2s_counter;
static unsigned char rt_10s_counter;
static unsigned char rt_20s_counter;

String listFiles(bool ishtml = false);

#ifdef enable_realtime_int
hw_timer_t * timer = NULL;
portMUX_TYPE timerMux = portMUX_INITIALIZER_UNLOCKED;
volatile unsigned char RTbyte = 0;
#endif
