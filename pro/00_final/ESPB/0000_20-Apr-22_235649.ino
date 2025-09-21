#define DiagSessionCheck(s) ((s>96 && s<123)? TRUE:FALSE)
#define DiagServiceCheck(s) ((s>=0 && s<10)? TRUE:FALSE)
#define DiagValueCheck(s) ((s>=48 && s<58)? TRUE:FALSE)
#define diagboolvarcheck(s) ((s>=0 && s<100)? TRUE:FALSE)
#define diagboolvalcheck(s) ((s>=0 && s<256)? TRUE:FALSE)
#define touchthreshold(s) ((s<28)? TRUE:FALSE)
#define voltagethreshold(s) ((s<4.50)? 2:((s>5.10)? 1:0))
#define vbitToggle(val,bit) ((bitRead(val,bit)) ? bitClear(val, bit) : bitSet(val, bit))
#define vbitClear(val,bit) ((bitRead(val,bit)) ? bitClear(val, bit) : 0)
#define vbitSet(val,bit) ((bitRead(val,bit)) ? 0 : bitSet(val, bit))
#define button1_pressed(state) ((state != bitRead(GBState[91] , button1prestate))? TRUE:FALSE)
#define button2_pressed(state) ((state != bitRead(GBState[92] , button2prestate))? TRUE:FALSE)
#define update_button1state(state) ((state)? vbitSet(GBState[91] , button1prestate) : vbitClear(GBState[91] , button1prestate))
#define update_button2state(state) ((state)? vbitSet(GBState[92] , button2prestate) : vbitClear(GBState[92] , button2prestate))
#define init_operations_complete ((bitRead(GBState[93] , initoperationscomplete))? FALSE:TRUE)
#define getbitmask32(e) ((unsigned long)1<<e)
#define getbitmask16(e) ((unsigned short)1<<e)
#define i2cbusbusy ((bitRead(GBState[82] , iicbusbusy))? TRUE:FALSE)
#define validategpxstate(pin,state) ( ((bitRead( GBState[pin-1] , 4 )) != state) ? TRUE:FALSE)
#define updatepinoutstate(pin,state) ( state ? vbitSet( GBState[pin-1] , 4 ) : vbitClear( GBState[pin-1] , 4 ) )
#define validategpxmode(pin) (bitRead( GBState[pin-1] , 3 )? TRUE:FALSE)
#define validategpxmodeset(pin) (bitRead( GBState[pin-1] , 2 ) ? TRUE:FALSE)
#define validatepinbusy(pin) (bitRead( GBState[pin-1] , 5 ) ? TRUE:FALSE)
#define validatepinonblink(pin) (bitRead( GBState[pin-1] , 0 ) ? TRUE:FALSE)
#define validatepinontest(pin) (bitRead( GBState[pin-1] , 7 ) ? TRUE:FALSE)
#define validategpxmodeforset(pin,mode) ( ((bitRead( GBState[pin-1] , 3 )) != mode) ? TRUE:FALSE)
#define toggle_pinout(pin) ( bitRead( GBState[pin-1] , 4 ) ? vdigitalwrite(pin,0) : vdigitalwrite(pin,1))
#define setpin_instate(pin) (readinputforpin(pin) ?  vbitSet( GBState[pin-1] , 6 ) :  vbitClear( GBState[pin-1] , 6 ))
#define validatepinonpwm(pin) (bitRead( GBState[pin-1] , 1 ) ? TRUE:FALSE)
#define getpinoutstate(pin) (bitRead( GBState[pin-1] , 4 ) ? TRUE:FALSE)

#ifdef enable_debug
#define debug(x) Serial.println(x)
#else
#define debug(x)
#endif
#define 	GPIO1ontest	7
#define 	GPIO2ontest	7
#define 	GPIO3ontest	7
#define 	GPIO4ontest	7
#define 	GPIO5ontest	7
#define 	GPIO12ontest	7
#define 	GPIO13ontest	7
#define 	GPIO14ontest	7
#define 	GPIO15ontest	7
#define 	GPIO16ontest	7
#define 	GPIO17ontest	7
#define 	GPIO18ontest	7
#define 	GPIO19ontest	7
#define 	GPIO21ontest	7
#define 	GPIO22ontest	7
#define 	GPIO23ontest	7
#define 	GPIO25ontest	7
#define 	GPIO26ontest	7
#define 	GPIO27ontest	7
#define 	GPIO32ontest	7
#define 	GPIO33ontest	7
#define 	GPIO34ontest	7
#define 	GPIO35ontest	7
#define 	GPIO36ontest	7
#define 	GPIO39ontest	7
#define 	gpx20_P0ontest	7
#define 	gpx20_P1ontest	7
#define 	gpx20_P2ontest	7
#define 	gpx20_P3ontest	7
#define 	gpx20_P4ontest	7
#define 	gpx20_P5ontest	7
#define 	gpx20_P6ontest	7
#define 	gpx20_P7ontest	7
#define 	gpx27_P0ontest	7
#define 	gpx27_P1ontest	7
#define 	gpx27_P2ontest	7
#define 	gpx27_P3ontest	7
#define 	gpx27_P4ontest	7
#define 	gpx27_P5ontest	7
#define 	gpx27_P6ontest	7
#define 	gpx27_P7ontest	7
#define 	GPIO1isanalogout	7
#define 	GPIO2isanalogout	7
#define 	GPIO3isanalogout	7
#define 	GPIO4isanalogout	7
#define 	GPIO5isanalogout	7
#define 	GPIO12isanalogout	7
#define 	GPIO13isanalogout	7
#define 	GPIO14isanalogout	7
#define 	GPIO15isanalogout	7
#define 	GPIO16isanalogout	7
#define 	GPIO17isanalogout	7
#define 	GPIO18isanalogout	7
#define 	GPIO19isanalogout	7
#define 	GPIO21isanalogout	7
#define 	GPIO22isanalogout	7
#define 	GPIO23isanalogout	7
#define 	GPIO25isanalogout	7
#define 	GPIO26isanalogout	7
#define 	GPIO27isanalogout	7
#define 	GPIO32isanalogout	7
#define 	GPIO33isanalogout	7
#define 	GPIO34isanalogout	7
#define 	GPIO35isanalogout	7
#define 	GPIO36isanalogout	7
#define 	GPIO39isanalogout	7
#define 	switchfor1ms	7
#define 	switchfor2ms	7
#define 	switchfor5ms	7
#define 	switchfor10ms	7
#define 	switchfor20ms	7
#define 	switchfor50ms	7
#define 	switchfor100ms	7
#define 	switchfor200ms	7
#define 	switchfor1s	7
#define 	switchfor2s	7
#define 	switchfor10s	7
#define 	switchfor20s	7
#define 	switchfor1min	7
#define 	analogchannel1active	7
#define 	analogchannel2active	7
#define 	analogchannel3active	7
#define 	analogchannel4active	7
#define 	analogchannel5active	7
#define 	analogchannel6active	7
#define 	analogchannel7active	7
#define 	analogchannel8active	7
#define 	analogchannel9active	7
#define 	analogchannel10active	7
#define 	analogchannel11active	7
#define 	analogchannel12active	7
#define 	analogchannel13active	7
#define 	analogchannel14active	7
#define 	analogchannel15active	7
#define 	OTAenabled	7
#define 	aaa2	7
#define 	aaa3	7
#define 	aaa4	7
#define 	aaa5	7
#define 	aaa6	7
//	//	//
#define 	GPIO1instate	6
#define 	GPIO2instate	6
#define 	GPIO3instate	6
#define 	GPIO4instate	6
#define 	GPIO5instate	6
#define 	GPIO12instate	6
#define 	GPIO13instate	6
#define 	GPIO14instate	6
#define 	GPIO15instate	6
#define 	GPIO16instate	6
#define 	GPIO17instate	6
#define 	GPIO18instate	6
#define 	GPIO19instate	6
#define 	GPIO21instate	6
#define 	GPIO22instate	6
#define 	GPIO23instate	6
#define 	GPIO25instate	6
#define 	GPIO26instate	6
#define 	GPIO27instate	6
#define 	GPIO32instate	6
#define 	GPIO33instate	6
#define 	GPIO34instate	6
#define 	GPIO35instate	6
#define 	GPIO36instate	6
#define 	GPIO39instate	6
#define 	gpx20_P0instate	6
#define 	gpx20_P1instate	6
#define 	gpx20_P2instate	6
#define 	gpx20_P3instate	6
#define 	gpx20_P4instate	6
#define 	gpx20_P5instate	6
#define 	gpx20_P6instate	6
#define 	gpx20_P7instate	6
#define 	gpx27_P0instate	6
#define 	gpx27_P1instate	6
#define 	gpx27_P2instate	6
#define 	gpx27_P3instate	6
#define 	gpx27_P4instate	6
#define 	gpx27_P5instate	6
#define 	gpx27_P6instate	6
#define 	gpx27_P7instate	6
#define 	GPIO1oninterrupt	6
#define 	GPIO2oninterrupt	6
#define 	GPIO3oninterrupt	6
#define 	GPIO4oninterrupt	6
#define 	GPIO5oninterrupt	6
#define 	GPIO12oninterrupt	6
#define 	GPIO13oninterrupt	6
#define 	GPIO14oninterrupt	6
#define 	GPIO15oninterrupt	6
#define 	GPIO16oninterrupt	6
#define 	GPIO17oninterrupt	6
#define 	GPIO18oninterrupt	6
#define 	GPIO19oninterrupt	6
#define 	GPIO21oninterrupt	6
#define 	GPIO22oninterrupt	6
#define 	GPIO23oninterrupt	6
#define 	GPIO25oninterrupt	6
#define 	GPIO26oninterrupt	6
#define 	GPIO27oninterrupt	6
#define 	GPIO32oninterrupt	6
#define 	GPIO33oninterrupt	6
#define 	GPIO34oninterrupt	6
#define 	GPIO35oninterrupt	6
#define 	GPIO36oninterrupt	6
#define 	GPIO39oninterrupt	6
#define 	criticalprocess1ms	6
#define 	criticalprocess2ms	6
#define 	criticalprocess5ms	6
#define 	criticalprocess10ms	6
#define 	criticalprocess20ms	6
#define 	criticalprocess50ms	6
#define 	criticalprocess100ms	6
#define 	criticalprocess200ms	6
#define 	criticalprocess1s	6
#define 	criticalprocess2s	6
#define 	criticalprocess10s	6
#define 	criticalprocess20s	6
#define 	criticalprocess1min	6
#define 	singletask1	6
#define 	singletask2	6
#define 	singletask3	6
#define 	singletask4	6
#define 	singletask5	6
#define 	singletask6	6
#define 	singletask7	6
#define 	singletask8	6
#define 	singletask9	6
#define 	singletask10	6
#define 	singletask11	6
#define 	singletask12	6
#define 	singletask13	6
#define 	singletask14	6
#define 	singletask15	6
#define 	clockenabled	6
#define 	bbb2	6
#define 	bbb3	6
#define 	bbb4	6
#define 	bbb5	6
#define 	bbb6	6
//	//	//
#define 	GPIO1busy	5
#define 	GPIO2busy	5
#define 	GPIO3busy	5
#define 	GPIO4busy	5
#define 	GPIO5busy	5
#define 	GPIO12busy	5
#define 	GPIO13busy	5
#define 	GPIO14busy	5
#define 	GPIO15busy	5
#define 	GPIO16busy	5
#define 	GPIO17busy	5
#define 	GPIO18busy	5
#define 	GPIO19busy	5
#define 	GPIO21busy	5
#define 	GPIO22busy	5
#define 	GPIO23busy	5
#define 	GPIO25busy	5
#define 	GPIO26busy	5
#define 	GPIO27busy	5
#define 	GPIO32busy	5
#define 	GPIO33busy	5
#define 	GPIO34busy	5
#define 	GPIO35busy	5
#define 	GPIO36busy	5
#define 	GPIO39busy	5
#define 	gpx20_P0busy	5
#define 	gpx20_P1busy	5
#define 	gpx20_P2busy	5
#define 	gpx20_P3busy	5
#define 	gpx20_P4busy	5
#define 	gpx20_P5busy	5
#define 	gpx20_P6busy	5
#define 	gpx20_P7busy	5
#define 	gpx27_P0busy	5
#define 	gpx27_P1busy	5
#define 	gpx27_P2busy	5
#define 	gpx27_P3busy	5
#define 	gpx27_P4busy	5
#define 	gpx27_P5busy	5
#define 	gpx27_P6busy	5
#define 	gpx27_P7busy	5
#define 	GPIO1isanalogin	5
#define 	GPIO2isanalogin	5
#define 	GPIO3isanalogin	5
#define 	GPIO4isanalogin	5
#define 	GPIO5isanalogin	5
#define 	GPIO12isanalogin	5
#define 	GPIO13isanalogin	5
#define 	GPIO14isanalogin	5
#define 	GPIO15isanalogin	5
#define 	GPIO16isanalogin	5
#define 	GPIO17isanalogin	5
#define 	GPIO18isanalogin	5
#define 	GPIO19isanalogin	5
#define 	GPIO21isanalogin	5
#define 	GPIO22isanalogin	5
#define 	GPIO23isanalogin	5
#define 	GPIO25isanalogin	5
#define 	GPIO26isanalogin	5
#define 	GPIO27isanalogin	5
#define 	GPIO32isanalogin	5
#define 	GPIO33isanalogin	5
#define 	GPIO34isanalogin	5
#define 	GPIO35isanalogin	5
#define 	GPIO36isanalogin	5
#define 	GPIO39isanalogin	5
#define 	cyclic1mstempservice	5
#define 	cyclic2mstempservice	5
#define 	cyclic5mstempservice	5
#define 	cyclic10mstempservice	5
#define 	cyclic20mstempservice	5
#define 	cyclic50mstempservice	5
#define 	cyclic100mstempservice	5
#define 	cyclic200mstempservice	5
#define 	cyclic1stempservice	5
#define 	cyclic2stempservice	5
#define 	cyclic10stempservice	5
#define 	cyclic20stempservice	5
#define 	cyclic1mintempservice	5
#define 	statemachinel1	5
#define 	statemachinel2	5
#define 	statemachinel3	5
#define 	statemachinel4	5
#define 	statemachinel5	5
#define 	statemachinel6	5
#define 	statemachinel7	5
#define 	statemachinel8	5
#define 	statemachinel9	5
#define 	statemachinel10	5
#define 	statemachinel11	5
#define 	statemachinel12	5
#define 	statemachinel13	5
#define 	statemachinel14	5
#define 	statemachinel15	5
#define 	tmppinenabled	5
#define 	ccc2	5
#define 	ccc3	5
#define 	ccc4	5
#define 	ccc5	5
#define 	ccc6	5
//	//	//
#define 	GPIO1outstate	4
#define 	GPIO2outstate	4
#define 	GPIO3outstate	4
#define 	GPIO4outstate	4
#define 	GPIO5outstate	4
#define 	GPIO12outstate	4
#define 	GPIO13outstate	4
#define 	GPIO14outstate	4
#define 	GPIO15outstate	4
#define 	GPIO16outstate	4
#define 	GPIO17outstate	4
#define 	GPIO18outstate	4
#define 	GPIO19outstate	4
#define 	GPIO21outstate	4
#define 	GPIO22outstate	4
#define 	GPIO23outstate	4
#define 	GPIO25outstate	4
#define 	GPIO26outstate	4
#define 	GPIO27outstate	4
#define 	GPIO32outstate	4
#define 	GPIO33outstate	4
#define 	GPIO34outstate	4
#define 	GPIO35outstate	4
#define 	GPIO36outstate	4
#define 	GPIO39outstate	4
#define 	gpx20_P0outstate	4
#define 	gpx20_P1outstate	4
#define 	gpx20_P2outstate	4
#define 	gpx20_P3outstate	4
#define 	gpx20_P4outstate	4
#define 	gpx20_P5outstate	4
#define 	gpx20_P6outstate	4
#define 	gpx20_P7outstate	4
#define 	gpx27_P0outstate	4
#define 	gpx27_P1outstate	4
#define 	gpx27_P2outstate	4
#define 	gpx27_P3outstate	4
#define 	gpx27_P4outstate	4
#define 	gpx27_P5outstate	4
#define 	gpx27_P6outstate	4
#define 	gpx27_P7outstate	4
#define 	GPIO1isRTC	4
#define 	GPIO2isRTC	4
#define 	GPIO3isRTC	4
#define 	GPIO4isRTC	4
#define 	GPIO5isRTC	4
#define 	GPIO12isRTC	4
#define 	GPIO13isRTC	4
#define 	GPIO14isRTC	4
#define 	GPIO15isRTC	4
#define 	GPIO16isRTC	4
#define 	GPIO17isRTC	4
#define 	GPIO18isRTC	4
#define 	GPIO19isRTC	4
#define 	GPIO21isRTC	4
#define 	GPIO22isRTC	4
#define 	GPIO23isRTC	4
#define 	GPIO25isRTC	4
#define 	GPIO26isRTC	4
#define 	GPIO27isRTC	4
#define 	GPIO32isRTC	4
#define 	GPIO33isRTC	4
#define 	GPIO34isRTC	4
#define 	GPIO35isRTC	4
#define 	GPIO36isRTC	4
#define 	GPIO39isRTC	4
#define 	CoreA1msswitch	4
#define 	CoreA2msswitch	4
#define 	CoreA5msswitch	4
#define 	CoreA10msswitch	4
#define 	CoreA20msswitch	4
#define 	CoreA50msswitch	4
#define 	CoreA100msswitch	4
#define 	CoreA200msswitch	4
#define 	CoreA1sswitch	4
#define 	CoreA2sswitch	4
#define 	CoreA10sswitch	4
#define 	CoreA20sswitch	4
#define 	CoreA1minswitch	4
#define 	pwm1active	4
#define 	pwm2active	4
#define 	pwm1ongraph	4
#define 	displayinitialized	4
#define 	displaybusy	4
#define 	serialportbusy	4
#define 	gpexpander1initialized	4
#define 	gpexpander2initialized	4
#define 	oscilloscope	4
#define 	MCUIdle	4
#define 	diagreqreadcap	4
#define 	MCUsoftlock	4
#define 	wificonnected	4
#define 	wificlientconnected	4
#define 	MCUIdletemporary	4
#define 	wifichangepending	4
#define 	ddd5	4
#define 	ddd6	4
#define 	ddd7	4
#define 	ddd8	4
#define 	ddd9	4
//	//	//
#define 	GPIO1mode	3
#define 	GPIO2mode	3
#define 	GPIO3mode	3
#define 	GPIO4mode	3
#define 	GPIO5mode	3
#define 	GPIO12mode	3
#define 	GPIO13mode	3
#define 	GPIO14mode	3
#define 	GPIO15mode	3
#define 	GPIO16mode	3
#define 	GPIO17mode	3
#define 	GPIO18mode	3
#define 	GPIO19mode	3
#define 	GPIO21mode	3
#define 	GPIO22mode	3
#define 	GPIO23mode	3
#define 	GPIO25mode	3
#define 	GPIO26mode	3
#define 	GPIO27mode	3
#define 	GPIO32mode	3
#define 	GPIO33mode	3
#define 	GPIO34mode	3
#define 	GPIO35mode	3
#define 	GPIO36mode	3
#define 	GPIO39mode	3
#define 	gpx20_P0mode	3
#define 	gpx20_P1mode	3
#define 	gpx20_P2mode	3
#define 	gpx20_P3mode	3
#define 	gpx20_P4mode	3
#define 	gpx20_P5mode	3
#define 	gpx20_P6mode	3
#define 	gpx20_P7mode	3
#define 	gpx27_P0mode	3
#define 	gpx27_P1mode	3
#define 	gpx27_P2mode	3
#define 	gpx27_P3mode	3
#define 	gpx27_P4mode	3
#define 	gpx27_P5mode	3
#define 	gpx27_P6mode	3
#define 	gpx27_P7mode	3
#define 	GPIO1ontouchin	3
#define 	GPIO2ontouchin	3
#define 	GPIO3ontouchin	3
#define 	GPIO4ontouchin	3
#define 	GPIO5ontouchin	3
#define 	GPIO12ontouchin	3
#define 	GPIO13ontouchin	3
#define 	GPIO14ontouchin	3
#define 	GPIO15ontouchin	3
#define 	GPIO16ontouchin	3
#define 	GPIO17ontouchin	3
#define 	GPIO18ontouchin	3
#define 	GPIO19ontouchin	3
#define 	GPIO21ontouchin	3
#define 	GPIO22ontouchin	3
#define 	GPIO23ontouchin	3
#define 	GPIO25ontouchin	3
#define 	GPIO26ontouchin	3
#define 	GPIO27ontouchin	3
#define 	GPIO32ontouchin	3
#define 	GPIO33ontouchin	3
#define 	GPIO34ontouchin	3
#define 	GPIO35ontouchin	3
#define 	GPIO36ontouchin	3
#define 	GPIO39ontouchin	3
#define 	singletask1ms	3
#define 	singletask2ms	3
#define 	singletask5ms	3
#define 	singletask10ms	3
#define 	singletask20ms	3
#define 	singletask50ms	3
#define 	singletask100ms	3
#define 	singletask200ms	3
#define 	singletask1s	3
#define 	singletask2s	3
#define 	singletask10s	3
#define 	singletask20s	3
#define 	singletask1min	3
#define 	complex1active	3
#define 	complex2active	3
#define 	complex1ongraph	3
#define 	SDinitialized	3
#define 	CodeDeviated	3
#define 	SDbusy	3
#define 	motor1front	3
#define 	motor2front	3
#define 	motor1back	3
#define 	motor2back	3
#define 	motor1slow	3
#define 	motor2slow	3
#define 	motor2slow	3
#define 	requesttimeout	3
#define 	initoperationscomplete	3
#define 	RTcheckenabled	3
#define 	eee4	3
#define 	eee5	3
#define 	eee6	3
#define 	eee7	3
#define 	eee8	3
//	//	//
#define 	GPIO1modeset	2
#define 	GPIO2modeset	2
#define 	GPIO3modeset	2
#define 	GPIO4modeset	2
#define 	GPIO5modeset	2
#define 	GPIO12modeset	2
#define 	GPIO13modeset	2
#define 	GPIO14modeset	2
#define 	GPIO15modeset	2
#define 	GPIO16modeset	2
#define 	GPIO17modeset	2
#define 	GPIO18modeset	2
#define 	GPIO19modeset	2
#define 	GPIO21modeset	2
#define 	GPIO22modeset	2
#define 	GPIO23modeset	2
#define 	GPIO25modeset	2
#define 	GPIO26modeset	2
#define 	GPIO27modeset	2
#define 	GPIO32modeset	2
#define 	GPIO33modeset	2
#define 	GPIO34modeset	2
#define 	GPIO35modeset	2
#define 	GPIO36modeset	2
#define 	GPIO39modeset	2
#define 	gpx20_P0modeset	2
#define 	gpx20_P1modeset	2
#define 	gpx20_P2modeset	2
#define 	gpx20_P3modeset	2
#define 	gpx20_P4modeset	2
#define 	gpx20_P5modeset	2
#define 	gpx20_P6modeset	2
#define 	gpx20_P7modeset	2
#define 	gpx27_P0modeset	2
#define 	gpx27_P1modeset	2
#define 	gpx27_P2modeset	2
#define 	gpx27_P3modeset	2
#define 	gpx27_P4modeset	2
#define 	gpx27_P5modeset	2
#define 	gpx27_P6modeset	2
#define 	gpx27_P7modeset	2
#define 	GPIO1onservice0	2
#define 	GPIO2onservice0	2
#define 	GPIO3onservice0	2
#define 	GPIO4onservice0	2
#define 	GPIO5onservice0	2
#define 	GPIO12onservice0	2
#define 	GPIO13onservice0	2
#define 	GPIO14onservice0	2
#define 	GPIO15onservice0	2
#define 	GPIO16onservice0	2
#define 	GPIO17onservice0	2
#define 	GPIO18onservice0	2
#define 	GPIO19onservice0	2
#define 	GPIO21onservice0	2
#define 	GPIO22onservice0	2
#define 	GPIO23onservice0	2
#define 	GPIO25onservice0	2
#define 	GPIO26onservice0	2
#define 	GPIO27onservice0	2
#define 	GPIO32onservice0	2
#define 	GPIO33onservice0	2
#define 	GPIO34onservice0	2
#define 	GPIO35onservice0	2
#define 	GPIO36onservice0	2
#define 	GPIO39onservice0	2
#define  singletask1msCore0   2
#define  singletask2msCore0   2
#define  singletask5msCore0   2
#define  singletask10msCore0   2
#define  singletask20msCore0   2
#define  singletask50msCore0   2
#define  singletask100msCore0   2
#define  singletask200msCore0   2
#define  singletask1sCore0   2
#define  singletask2sCore0   2
#define  singletask10sCore0   2
#define  singletask20sCore0   2
#define  singletask1minCore0   2

#define 	soundhigh	2
#define 	PIRhigh	2
#define 	LDRhigh	2
#define 	IR1high	2
#define 	IR2high	2
#define 	IR3high	2
#define 	IR4high	2
#define 	IR5high	2
#define 	URsensorhigh	2
#define 	getruntimecore0	2
#define 	getruntimecore1	2
#define 	gettimestampall	2
#define 	realtimeclock	2
#define 	timertimer	2
#define 	autoresetmcu	2
#define 	firmwareupdate	2
#define 	fff8	2
#define 	fff9	2
#define 	fff10	2
#define 	fff11	2
#define 	fff12	2
//	//	//
#define 	GPIO1onpwm	1
#define 	GPIO2onpwm	1
#define 	GPIO3onpwm	1
#define 	GPIO4onpwm	1
#define 	GPIO5onpwm	1
#define 	GPIO12onpwm	1
#define 	GPIO13onpwm	1
#define 	GPIO14onpwm	1
#define 	GPIO15onpwm	1
#define 	GPIO16onpwm	1
#define 	GPIO17onpwm	1
#define 	GPIO18onpwm	1
#define 	GPIO19onpwm	1
#define 	GPIO21onpwm	1
#define 	GPIO22onpwm	1
#define 	GPIO23onpwm	1
#define 	GPIO25onpwm	1
#define 	GPIO26onpwm	1
#define 	GPIO27onpwm	1
#define 	GPIO32onpwm	1
#define 	GPIO33onpwm	1
#define 	GPIO34onpwm	1
#define 	GPIO35onpwm	1
#define 	GPIO36onpwm	1
#define 	GPIO39onpwm	1
#define 	gpx20_P0onpwm	1
#define 	gpx20_P1onpwm	1
#define 	gpx20_P2onpwm	1
#define 	gpx20_P3onpwm	1
#define 	gpx20_P4onpwm	1
#define 	gpx20_P5onpwm	1
#define 	gpx20_P6onpwm	1
#define 	gpx20_P7onpwm	1
#define 	gpx27_P0onpwm	1
#define 	gpx27_P1onpwm	1
#define 	gpx27_P2onpwm	1
#define 	gpx27_P3onpwm	1
#define 	gpx27_P4onpwm	1
#define 	gpx27_P5onpwm	1
#define 	gpx27_P6onpwm	1
#define 	gpx27_P7onpwm	1
#define 	GPIO1onservice1	1
#define 	GPIO2onservice1	1
#define 	GPIO3onservice1	1
#define 	GPIO4onservice1	1
#define 	GPIO5onservice1	1
#define 	GPIO12onservice1	1
#define 	GPIO13onservice1	1
#define 	GPIO14onservice1	1
#define 	GPIO15onservice1	1
#define 	GPIO16onservice1	1
#define 	GPIO17onservice1	1
#define 	GPIO18onservice1	1
#define 	GPIO19onservice1	1
#define 	GPIO21onservice1	1
#define 	GPIO22onservice1	1
#define 	GPIO23onservice1	1
#define 	GPIO25onservice1	1
#define 	GPIO26onservice1	1
#define 	GPIO27onservice1	1
#define 	GPIO32onservice1	1
#define 	GPIO33onservice1	1
#define 	GPIO34onservice1	1
#define 	GPIO35onservice1	1
#define 	GPIO36onservice1	1
#define 	GPIO39onservice1	1
#define 	syncbit1ms	1
#define 	syncbit2ms	1
#define 	syncbit5ms	1
#define 	syncbit10ms	1
#define 	syncbit20ms	1
#define 	syncbit50ms	1
#define 	syncbit100ms	1
#define 	syncbit200ms	1
#define 	syncbit1s	1
#define 	syncbit2s	1
#define 	syncbit10s	1
#define 	syncbit20s	1
#define 	syncbit1min	1
#define 	soundactive	1
#define 	PIRactive	1
#define 	LDRactive	1
#define 	IR1active	1
#define 	IR2active	1
#define 	IR3active	1
#define 	IR4active	1
#define 	IR5active	1
#define 	URsensoractive	1
#define 	servo1active	1
#define 	servo2active	1
#define 	visualaudioreporter	1
#define 	button1prestate	1
#define 	button2prestate	1
#define 	button3prestate	1
#define 	firmwarerollback	1
#define 	ggg6	1
#define 	ggg7	1
#define 	ggg8	1
#define 	ggg9	1
#define 	ggg10	1
//	//	//
#define 	GPIO1onblink	0
#define 	GPIO2onblink	0
#define 	GPIO3onblink	0
#define 	GPIO4onblink	0
#define 	GPIO5onblink	0
#define 	GPIO12onblink	0
#define 	GPIO13onblink	0
#define 	GPIO14onblink	0
#define 	GPIO15onblink	0
#define 	GPIO16onblink	0
#define 	GPIO17onblink	0
#define 	GPIO18onblink	0
#define 	GPIO19onblink	0
#define 	GPIO21onblink	0
#define 	GPIO22onblink	0
#define 	GPIO23onblink	0
#define 	GPIO25onblink	0
#define 	GPIO26onblink	0
#define 	GPIO27onblink	0
#define 	GPIO32onblink	0
#define 	GPIO33onblink	0
#define 	GPIO34onblink	0
#define 	GPIO35onblink	0
#define 	GPIO36onblink	0
#define 	GPIO39onblink	0
#define 	gpx20_P0onblink	0
#define 	gpx20_P1onblink	0
#define 	gpx20_P2onblink	0
#define 	gpx20_P3onblink	0
#define 	gpx20_P4onblink	0
#define 	gpx20_P5onblink	0
#define 	gpx20_P6onblink	0
#define 	gpx20_P7onblink	0
#define 	gpx27_P0onblink	0
#define 	gpx27_P1onblink	0
#define 	gpx27_P2onblink	0
#define 	gpx27_P3onblink	0
#define 	gpx27_P4onblink	0
#define 	gpx27_P5onblink	0
#define 	gpx27_P6onblink	0
#define 	gpx27_P7onblink	0
#define 	GPIO1onservice2	0
#define 	GPIO2onservice2	0
#define 	GPIO3onservice2	0
#define 	GPIO4onservice2	0
#define 	GPIO5onservice2	0
#define 	GPIO12onservice2	0
#define 	GPIO13onservice2	0
#define 	GPIO14onservice2	0
#define 	GPIO15onservice2	0
#define 	GPIO16onservice2	0
#define 	GPIO17onservice2	0
#define 	GPIO18onservice2	0
#define 	GPIO19onservice2	0
#define 	GPIO21onservice2	0
#define 	GPIO22onservice2	0
#define 	GPIO23onservice2	0
#define 	GPIO25onservice2	0
#define 	GPIO26onservice2	0
#define 	GPIO27onservice2	0
#define 	GPIO32onservice2	0
#define 	GPIO33onservice2	0
#define 	GPIO34onservice2	0
#define 	GPIO35onservice2	0
#define 	GPIO36onservice2	0
#define 	GPIO39onservice2	0
#define 	service1ms	0
#define 	service2ms	0
#define 	service5ms	0
#define 	service10ms	0
#define 	service20ms	0
#define 	service50ms	0
#define 	service100ms	0
#define 	service200ms	0
#define 	service1s	0
#define 	service2s	0
#define 	service10s	0
#define 	service20s	0
#define 	service1min	0
#define 	dataloggercyclic	0
#define 	temploggingdisable	0
#define 	releaseramtemp	0
#define 	iicbusbusy	0
#define 	quickstatedebug	0
#define 	core1watchdog	0
#define 	pwmspecialon	0
#define 	enable_rng	0
#define 	enable_serialuart	0
#define 	socket_received	0
#define 	string_receive	0
#define 	sharedrespinwrite	0
#define 	button1pressed	0
#define 	button2pressed	0
#define 	button3pressed	0
#define 	hhh16	0
#define 	hhh17	0
#define 	hhh18	0
#define 	hhh19	0
#define 	hhh20	0
#define 	hhh21	0
//#define espbluetooth
#define espwifi
//#define enable_debug
//#define enable_realtime_int
//#define Arduino_OTA_cs
#define Milli1msRange 1000
#define Milli2msRange 2000
#define Milli5msRange 5000
#define Milli10msRange 10000
#define Milli20msRange 20000
#define Milli50msRange 50000
#define Milli100msRange 100000
#define Milli200msRange 200000
#define Milli800msRange 800000
#define Milli1sRange 1000000
#define	Milli2sRange	2000000
#define	Milli10sRange	10000000
#define	Milli20sRange	20000000
#define	Milli1minRange	60000000
#define cleardiaginfotimeout 1500000
#define motormovebacktimeout 2000000
#define motormoveLRtimeout 1000000
#define IOcontrolTimer 4000000
#define idlemodetimeout 10000000
#define mcuresettimeout 2000000
#define buttonstimeout  10000000
#define datalogdisabletimeout  5000000
#define buffercleartimeout 5000000
#define testpintimer 60000000

#define xOUTPUT 1
#define xINPUT 0

#define SCREEN_WIDTH 128 // OLED display width, in pixels
#define SCREEN_HEIGHT 64 // OLED display height, in pixels

#define TouchThresh 40
#define VOLTRESOLUTION 1.00

#define TRUE 1
#define FALSE 0

#define SD_ChipSelect 5
#define CALIBERATION_LOC "/loc0.txt"
#define CAL_SEEK 16

#define err1 "SD memory not initialised"
#define err2 "Failed to open SD file"
#define err3 "Failed to open calibration file"
#define err4 "Failed to open error file"
#define err5 "Failed to save data in SD"
#define err6 "Buffer memory is full"
#define err7 "Failed to open info file"
#define err8 "Failed to initialise display"
#define err9 "Display not available"
#define err10 "NTP clock failed"
#define err11 "Wifi not connected"
#define err12 "core0 init took too long"
#define err13 "SD memory busy"

#define info0 "Saving current calibration"
#define info1 "Calibration save Success"
#define info2 "NTP clock success"
#define info3 "Wifi connected"
#define info4 "Display initialised successfully"
#define info5 "Welcome Anmol"

#define FIRMWARE_VERSION "SD memory explorer"

#define SoftKey 1236

#define echoPin 17
#define trigPin 16

#define LEDC_CHANNEL_0     0
#define LEDC_CHANNEL_1     1
#define LEDC_CHANNEL_2     2
#define LEDC_CHANNEL_3     3
#define LEDC_CHANNEL_4     4
#define LEDC_CHANNEL_5     5
#define LEDC_CHANNEL_6     6
#define LEDC_CHANNEL_7     7
#define LEDC_CHANNEL_8     8
#define LEDC_CHANNEL_9     9
#define LEDC_CHANNEL_10     10
#define LEDC_CHANNEL_11     11
#define LEDC_CHANNEL_12     12
#define LEDC_CHANNEL_13     13
#define LEDC_CHANNEL_14     14


#define delay_realtime1ms  0
#define delay_realtime2ms  1
#define delay_realtime5ms  2
#define delay_realtime10ms  3
#define delay_realtime20ms  4
#define delay_realtime50ms  5
#define delay_realtime100ms  6
#define delay_realtime200ms  7
#define delay_realtime1s  8
#define delay_realtime2s  9
#define delay_realtime10s  10
#define delay_realtime20s  11
#define delay_realtime1min  12
#define delay_requesttimeout  13
#define delay_idletimeout  14
#define delay_softresettimer  15
#define delay_buttontimeout  16
#define delay_loggingdisabletimer  17
#define delay_releaseramtimer  18
#define delay_pin_test_timer  19
#define delay_blink_timer1  20
#define delay_blink_timer2  21
#define delay_blink_timer3  22
#define delay_blink_timer4  23
#define delay_blink_timer5  24
#define delay_blink_timer6  25
#define delay_blink_timer7  26
#define delay_blink_timer8  27
#define delay_pwm_up_timer  28
#define delay_pwm_down_timer  29
#define delay_pwm_s_up  30
#define delay_pwm_s_down  31
#define delay_pwm_s_timer  32
#define pin_timer 33








enum e_fileopen_fail
{
	ecalib0,
	ecalib1,
	ecalib2,
	einfo,
	eerror,
	elog,
	eflash,
	eprog,
	epoc,
	ltimer,
	efileopenmax
};

enum e_filewrite_fail
{
	ewcalib0,
	ewcalib1,
	ewcalib2,
	ewinfo,
	ewerror,
	ewlog,
	ewflash,
	ewprog,
	ewpoc,
	lwtimer,
	efilewritemax
};

enum e_gpx_pins
{
	e_gpx20_P0,
	e_gpx20_P1,
	e_gpx20_P2,
	e_gpx20_P3,
	e_gpx20_P4,
	e_gpx20_P5,
	e_gpx20_P6,
	e_gpx20_P7,
	e_gpx27_P0,
	e_gpx27_P1,
	e_gpx27_P2,
	e_gpx27_P3,
	e_gpx27_P4,
	e_gpx27_P5,
	e_gpx27_P6,
	e_gpx27_P7,
	e_gpx_max
};

enum e_sd_file
{
	firm,
	POC,
	LTIMER,
	TEMPST,
	LOG,
	WIFI,
	INFO,
	ERROR,
	e_sdfmax
};
#include "FS.h"
#include "SD.h"
#include "SPI.h"

#include "time.h"

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Fonts/FreeMono12pt7b.h>
#include <Fonts/FreeMono9pt7b.h>
#include <Fonts/FreeSans9pt7b.h>
#include "Arduino.h"
#include "PCF8574.h"

#ifdef espbluetooth
#include "BluetoothSerial.h"
BluetoothSerial SerialBT;
#endif

#ifdef espwifi
#include <WiFi.h>

#ifdef Arduino_OTA_cs
#include <WiFiUdp.h>
#include <ArduinoOTA.h>
#include <ESPmDNS.h>
#else
//#include <WiFiClient.h>
#endif

#include <Update.h>

#include <ESPAsyncWebServer.h>
#include <WebSocketsServer.h>

AsyncWebServer server(80);
WebSocketsServer webSocket = WebSocketsServer(81);
//WiFiClient client;
#endif
struct Fname_st
{
  char Filename[10];
};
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

unsigned char GBState[100] = {

		0x2C,  /*  0  */
		0x0,  /*  1 */
		0x2C,  /*  2 */
		0x0,  /*  3 */
		0x24,  /*  4 */
		0x0,  /*  5 */
		0x0,  /*  6 */
		0x0,  /*  7 */
		0x0,  /*  8 */
		0x0,  /*  9 */
		0x0,  /*  10 */
		0x2C,  /*  11 */
		0x24,  /*  12 */
		0x24,  /*  13 */
		0x2C,  /*  14 */
		0x24,  /*  15 */
		0x0,  /*  16 */
		0x0,  /*  17 */
		0x0,  /*  18 */
		0x0,  /*  19 */
		0x0,  /*  20 */
		0x0,  /*  21 */
		0x0,  /*  22 */
		0x0,  /*  23 */
		0x0,  /*  24 */
		0x0,  /*  25 */
		0x0,  /*  26 */
		0x0,  /*  27 */
		0x0,  /*  28 */
		0x0,  /*  29 */
		0x0,  /*  30 */
		0x0,  /*  31 */
		0x0,  /*  32 */
		0x24,  /*  33 */
		0x24,  /*  34 */
		0x3C,  /*  35 */
		0x3C,  /*  36 */
		0x0,  /*  37 */
		0x0,  /*  38 */
		0x0,  /*  39 */
		0x0,  /*  40 */
		0x4,  /*  41 */
		0x0,  /*  42 */
		0x4,  /*  43 */
		0x0,  /*  44 */
		0x4,  /*  45 */
		0x0,  /*  46 */
		0x0,  /*  47 */
		0x0,  /*  48 */
		0x0,  /*  49 */
		0x0,  /*  50 */
		0x0,  /*  51 */
		0x4,  /*  52 */
		0x4,  /*  53 */
		0x4,  /*  54 */
		0x4,  /*  55 */
		0x4,  /*  56 */
		0x0,  /*  57 */
		0x0,  /*  58 */
		0x0,  /*  59 */
		0x0,  /*  60 */
		0x0,  /*  61 */
		0x0,  /*  62 */
		0x0,  /*  63 */
		0x0,  /*  64 */
		0x0,  /*  65 */
		0x9C,  /*  66 */
		0x9C,  /*  67 */
		0x9C,  /*  68 */
		0x9C,  /*  69 */
		0x9C,  /*  70 */
		0x9C,  /*  71 */
		0x9C,  /*  72 */
		0x9C,  /*  73 */
		0x9C,  /*  74 */
		0x9C,  /*  75 */
		0x9C,  /*  76 */
		0x9C,  /*  77 */
		0x9C,  /*  78 */
		0x1,  /*  79 */
		0x0,  /*  80 */
		0x0,  /*  81 */
		0x0,  /*  82 */
		0x0,  /*  83 */
		0x1,  /*  84 */
		0x0,  /*  85 */
		0x1,  /*  86 */
		0x1,  /*  87 */
		0x0,  /*  88 */
		0x0,  /*  89 */
		0x2,  /*  90 */
		0x2,  /*  91 */
		0xA,  /*  92 */
		0x2,  /*  93 */
		0x40,  /*  94 */
		0x0,  /*  95 */
		0x0,  /*  96 */
		0x0,  /*  97 */
		0x0,  /*  98 */
		0x0,  /*  99 */




};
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




void call1ms()
{
	switch( VirtualDelay(0,Milli1msRange) )
	{
		case 1:
		{
			vbitSet( GBState[66] , syncbit1ms );
			realtime1ms();
			rt_1ms_counter++;
			vbitClear( GBState[66] , syncbit1ms );
			break;
		}
	}
}

void call2ms()
{
	switch( VirtualDelay(1,Milli2msRange) )
	{
		case 1:
		{
			vbitSet( GBState[67] , syncbit2ms );
			realtime2ms();
			rt_2ms_counter++;
			vbitSet( GBState[67] , CoreA2msswitch );
			vbitClear( GBState[67] , syncbit2ms );
			break;
		}
	}
}

void call5ms()
{
	switch( VirtualDelay(2,Milli5msRange) )
	{
		case 1:
		{
			vbitSet( GBState[68] , syncbit5ms );
			realtime5ms();
			rt_5ms_counter++;
			vbitSet( GBState[68] , CoreA5msswitch );
			vbitClear( GBState[68] , syncbit5ms );
			break;
		}
	}
}

void call10ms()
{
	switch( VirtualDelay(3,Milli10msRange) )
	{
		case 1:
		{
			vbitSet( GBState[69] , syncbit10ms );
			realtime10ms();
			rt_10ms_counter++;
			vbitSet( GBState[69] , CoreA10msswitch );
			vbitClear( GBState[69] , syncbit10ms );
			break;
		}
	}
}

void call20ms()
{
	switch( VirtualDelay(4,Milli20msRange) )
	{
		case 1:
		{
			vbitSet( GBState[70] , syncbit20ms );
			realtime20ms();
			rt_20ms_counter++;
			vbitSet( GBState[70] , CoreA20msswitch );
			vbitClear( GBState[70] , syncbit20ms );
			break;
		}
	}
}

void call50ms()
{
	switch( VirtualDelay(5,Milli50msRange) )
	{
		case 1:
		{
			vbitSet( GBState[71] , syncbit50ms );
			realtime50ms();
			rt_50ms_counter++;
			vbitSet( GBState[71] , CoreA50msswitch );
			vbitClear( GBState[71] , syncbit50ms );
			break;
		}
	}
}

void call100ms()
{
	switch( VirtualDelay(6,Milli100msRange) )
	{
		case 1:
		{
			vbitSet( GBState[72] , syncbit100ms );
			realtime100ms();
			rt_100ms_counter++;
			vbitSet( GBState[72] , CoreA100msswitch );
			vbitClear( GBState[72] , syncbit100ms );
			break;
		}
	}
}

void call200ms()
{
	switch( VirtualDelay(7,Milli200msRange) )
	{
		case 1:
		{
			vbitSet( GBState[73] , syncbit200ms );
			realtime200ms();
			rt_200ms_counter++;
			vbitSet( GBState[73] , CoreA200msswitch );
			vbitClear( GBState[73] , syncbit200ms );
			break;
		}
	}
}

void call1s()
{
	switch( VirtualDelay(8,Milli1sRange) )
	{
		case 1:
		{
			vbitSet( GBState[74] , syncbit1s );
			realtime1s();
			rt_1s_counter++;
			vbitSet( GBState[74] , CoreA1sswitch );
			vbitClear( GBState[74] , syncbit1s );
			break;
		}
	}
}

void call2s()
{
	switch( VirtualDelay(9,Milli2sRange) )
	{
		case 1:
		{
			vbitSet( GBState[75] , syncbit2s );
			realtime2s();
			rt_2s_counter++;
			vbitSet( GBState[75] , CoreA2sswitch );
			vbitClear( GBState[75] , syncbit2s );
			break;
		}
	}
}

void call10s()
{
	switch( VirtualDelay(10,Milli10sRange) )
	{
		case 1:
		{
			vbitSet( GBState[76] , syncbit10s );
			realtime10s();
			rt_10s_counter++;
			vbitSet( GBState[76] , CoreA10sswitch );
			vbitClear( GBState[76] , syncbit10s );
			break;
		}
	}
}

void call20s()
{
	switch( VirtualDelay(11,Milli20sRange) )
	{
		case 1:
		{
			vbitSet( GBState[77] , syncbit20s );
			realtime20s();
			rt_20s_counter++;
			vbitSet( GBState[77] , CoreA20sswitch );
			vbitClear( GBState[77] , syncbit20s );
			break;
		}
	}
}

void call1min()
{
	switch( VirtualDelay(12,Milli1minRange) )
	{
		case 1:
		{
			vbitSet( GBState[78] , syncbit1min );
			realtime1min();
			vbitSet( GBState[78] , CoreA1minswitch );
			vbitClear( GBState[78] , syncbit1min );
			break;
		}
	}
}

void call2ms_core0() {   realtime2mscore0();

vbitClear( GBState[67] , CoreA2msswitch );
}
void call5ms_core0() {   realtime5mscore0();

vbitClear( GBState[68] , CoreA5msswitch );
}
void call10ms_core0() {   realtime10mscore0();

vbitClear( GBState[69] , CoreA10msswitch );
}
void call20ms_core0() {   realtime20mscore0();

vbitClear( GBState[70] , CoreA20msswitch );
}
void call50ms_core0() {   realtime50mscore0();

vbitClear( GBState[71] , CoreA50msswitch );
}
void call100ms_core0() {   realtime100mscore0();

vbitClear( GBState[72] , CoreA100msswitch );
}
void call200ms_core0() {   realtime200mscore0();

vbitClear( GBState[73] , CoreA200msswitch );
}
void call1s_core0() {   realtime1score0();

vbitClear( GBState[74] , CoreA1sswitch );
}
void call2s_core0() {   realtime2score0();

vbitClear( GBState[75] , CoreA2sswitch );
}
void call10s_core0() {   realtime10score0();

vbitClear( GBState[76] , CoreA10sswitch );
}
void call20s_core0() {   realtime20score0();

vbitClear( GBState[77] , CoreA20sswitch );
}
void call1min_core0() {   realtime1mincore0();

vbitClear( GBState[78] , CoreA1minswitch );
}


void realtime0()
{
	realtime1mscore0();
	switch( bitRead( GBState[69] , CoreA10msswitch )) {case 1: { call10ms_core0(); break; } }
	switch( bitRead( GBState[72] , CoreA100msswitch )) {case 1: { call100ms_core0(); break; } }
	switch( bitRead( GBState[74] , CoreA1sswitch )) {case 1: { call1s_core0(); break; } }

	switch( bitRead( GBState[88] , MCUIdle ))  {case 0: {

	switch( bitRead( GBState[67] , CoreA2msswitch )) {case 1: { call2ms_core0(); break; } }
	switch( bitRead( GBState[68] , CoreA5msswitch )) {case 1: { call5ms_core0(); break; } }

	switch( bitRead( GBState[70] , CoreA20msswitch )) {case 1: { call20ms_core0(); break; } }
	switch( bitRead( GBState[71] , CoreA50msswitch )) {case 1: { call50ms_core0(); break; } }

	switch( bitRead( GBState[73] , CoreA200msswitch )) {case 1: { call200ms_core0(); break; } }

	switch( bitRead( GBState[75] , CoreA2sswitch )) {case 1: { call2s_core0(); break; } }
	switch( bitRead( GBState[76] , CoreA10sswitch )) {case 1: { call10s_core0(); break; } }
	switch( bitRead( GBState[77] , CoreA20sswitch )) {case 1: { call20s_core0(); break; } }
	switch( bitRead( GBState[78] , CoreA1minswitch )) {case 1: { call1min_core0(); break; } }

	break; } default: { break; }}
}



void realtime1()
{
	switch( bitRead( GBState[69] , switchfor10ms ))  {case 1: {call10ms(); break; } }
	switch( bitRead( GBState[72] , switchfor100ms ))  {case 1: {call100ms(); break; } }
	switch( bitRead( GBState[74] , switchfor1s ))  {case 1: {call1s(); break; } }

	switch( bitRead( GBState[88] , MCUIdle ))  {case 0: {

	switch( bitRead( GBState[66] , switchfor1ms ))  {case 1: {call1ms(); break; } }
	switch( bitRead( GBState[67] , switchfor2ms ))  {case 1: {call2ms(); break; } }
	switch( bitRead( GBState[68] , switchfor5ms ))  {case 1: {call5ms(); break; } }

	switch( bitRead( GBState[70] , switchfor20ms ))  {case 1: {call20ms(); break; } }
	switch( bitRead( GBState[71] , switchfor50ms ))  {case 1: {call50ms(); break; } }

	switch( bitRead( GBState[73] , switchfor200ms ))  {case 1: {call200ms(); break; } }

	switch( bitRead( GBState[75] , switchfor2s ))  {case 1: {call2s(); break; } }
	switch( bitRead( GBState[76] , switchfor10s ))  {case 1: {call10s(); break; } }
	switch( bitRead( GBState[77] , switchfor20s ))  {case 1: {call20s(); break; } }
	switch( bitRead( GBState[78] , switchfor1min ))  {case 1: {call1min(); break; } }

	break; } default: {



	break; }}

}
void realtime100mscore0() {

	switch( bitRead( GBState[72] , singletask100msCore0 ) ) {case 1: { C0_singletask100msCore0(); break; } }

//	cyclic_wifi_client_check();
	cyclic_websocket_loop();
#ifdef Arduino_OTA_cs
	cyclic_OTA();
#endif

	cyclic_background_error_reporter();

}

void C0_singletask100msCore0() {


	vbitClear( GBState[72] , singletask100msCore0 );
}
void realtime100ms() {

	switch( bitRead( GBState[72] , singletask100ms )) {case 1: { C1_singletask100ms(); break; } }

	cyclic_diag_requestprocessorcall();
	cyclic_diag_requesttimeout();
	cyclic_diag_mcuinidletimeout();
	cyclic_mcu_softresettimeout();
	cyclic_buttonread_1();
	cyclic_buttonread_2();
	cyclic_button1_service();
	cyclic_button2_service();

}

void C1_singletask100ms(){

	get_init_status_sxpander_implicit();
	init_button_initialise();

	ReportData(90,0);
	vbitClear( GBState[72] , singletask100ms ); }
void realtime10mscore0() {

	switch( bitRead( GBState[69] , singletask10msCore0 ) ) {case 1: { C0_singletask10msCore0(); break; } }

	cyclic_Reporter();
	quick_debug_report_implicit();
}

void C0_singletask10msCore0() {


	vbitClear( GBState[69] , singletask10msCore0 );
}
void realtime10ms() {

	switch( bitRead( GBState[69] , singletask10ms )) {case 1: { C1_singletask10ms(); break; } }

	cyclic_diag_requestreadercall();
	cyclic_reset_watchdog_core1();
}

void C1_singletask10ms(){




	ReportData(87,0);
	vbitClear( GBState[69] , singletask10ms ); }


void realtime10score0() {

	switch( bitRead( GBState[76] , singletask10sCore0 ) ) {case 1: { C0_singletask10sCore0(); break; } }

}

void C0_singletask10sCore0() {

	vbitClear( GBState[76] , singletask10sCore0 );
}
void realtime10s() {

	switch( bitRead( GBState[76] , singletask10s )) {case 1: { C1_singletask10s(); break; } }
}

void C1_singletask10s(){


	get_init_status_wifi_implicit();

	ReportData(94,0);
	vbitClear( GBState[76] , singletask10s ); }
void realtime1mincore0() {

	switch( bitRead( GBState[78] , singletask1minCore0 ) ) {case 1: { C0_singletask1minCore0(); break; } }

	cyclic_init_display_clear_implicit();
}

void C0_singletask1minCore0() {



	vbitClear( GBState[78] , singletask1minCore0 );
}
void realtime1min() {

	switch( bitRead( GBState[78] , singletask1min )) {case 1: { C1_singletask1min(); break; } }

	cyclic_flashtimer_logger();
	cyclic_init_start_clock();
	cyclic_check_iopins_fault();
	cyclic_rtservices_checker();
}

void C1_singletask1min(){


	ReportData(96,0);
	vbitClear( GBState[78] , singletask1min ); }
void realtime1mscore0() {

	switch( bitRead( GBState[66] , singletask1msCore0 ) ) {case 1: { C0_singletask1msCore0(); break; } }

	cyclic_watchdog_core0();
}

void C0_singletask1msCore0() {


	vbitClear( GBState[66] , singletask1msCore0 );
}


void realtime1ms() {

	switch( bitRead( GBState[66] , singletask1ms )) {case 1: { C1_singletask1ms(); break; } }
}

void C1_singletask1ms(){

	vbitClear(GBState[93] ,autoresetmcu);
	ReportData(84,0);
	vbitClear( GBState[66] , singletask1ms ); }






void realtime1score0() {

	switch( bitRead( GBState[74] , singletask1sCore0 ) ) {case 1: { C0_singletask1sCore0(); break; } }

	cyclic_visualaudio_reporter_clear();
	cyclic_wifi_check();
}

void C0_singletask1sCore0() {


	vbitClear( GBState[74] , singletask1sCore0 );
}
void realtime1s() {

	switch( bitRead( GBState[74] , singletask1s )) {case 1: { C1_singletask1s(); break; } }

	cyclic_ram_health_check();
	cyclic_clock_timer();
	cyclic_logging_disable_timer();
	cyclic_clear_ram_timer_temp();
	cyclic_testpin_iotest();
	cyclic_timer_pin();
}

void C1_singletask1s(){

	watchdog_timer_core1 = 0;//resetting watchdog
	poweron_count_logger(0);
	init_obtain_flashtimer();
	firmware_version_logger_read(0);



	ReportData(92,0);
	vbitClear( GBState[74] , singletask1s ); }
void realtime200mscore0() {

	switch( bitRead( GBState[73] , singletask200msCore0 ) ) {case 1: { C0_singletask200msCore0(); break; } }

}

void C0_singletask200msCore0() {


	vbitClear( GBState[73] , singletask200msCore0 );
}
void realtime200ms() {

	switch( bitRead( GBState[73] , singletask200ms )) {case 1: { C1_singletask200ms(); break; } }

	switch( bitRead( GBState[86] , enable_rng )) {case 1: { cyclic_rng(); break; } }

	SD_OTA_begin_cyclic();
}

void C1_singletask200ms(){


	ReportData(91,0);
	vbitClear( GBState[73] , singletask200ms ); }
void realtime20mscore0() {

	switch( bitRead( GBState[70] , singletask20msCore0 ) ) {case 1: { C0_singletask20msCore0(); break; } }


}

void C0_singletask20msCore0() {


	vbitClear( GBState[70] , singletask20msCore0 );
}

void realtime20ms() {

	switch( bitRead( GBState[70] , singletask20ms )) {case 1: { C1_singletask20ms(); break; } }

}

void C1_singletask20ms(){

#ifdef espwifi
	watchdog_timer_core1 = 0;//resetting watchdog
#endif



	ReportData(88,0);
	vbitClear( GBState[70] , singletask20ms ); }
void realtime20score0() {

	switch( bitRead( GBState[77] , singletask20sCore0 ) ) {case 1: { C0_singletask20sCore0(); break; } }

//	cyclic_wifi_connection_check();

}

void C0_singletask20sCore0() {


	vbitClear( GBState[77] , singletask20sCore0 );
}
void realtime20s() {

	switch( bitRead( GBState[77] , singletask20s )) {case 1: { C1_singletask20s(); break; } }

}

void C1_singletask20s(){

#ifdef espwifi
	watchdog_timer_core1 = 0;//resetting watchdog
#endif

	switch(bitRead(GBState[94] , clockenabled)){case 1:{

	cyclic_init_start_clock();

	break;}default:{

	ReportData(194,0);

	break;}}

	get_init_status_clock_implicit();
//	wifi_localip_im();

	ReportData(95,0);
	vbitClear( GBState[77] , singletask20s ); }
void realtime2mscore0() {

	switch( bitRead( GBState[67] , singletask2msCore0 ) ) {case 1: { C0_singletask2msCore0(); break; } }

	cyclic_pin_write_retry_iic();
}

void C0_singletask2msCore0() {

	vbitClear( GBState[67] , singletask2msCore0 );
}
void realtime2ms() {

	switch( bitRead( GBState[67] , singletask2ms )) {case 1: { C1_singletask2ms(); break; } }

	cyclic_call_pinblink_service();
	cyclic_call_pwm_service();

}

void C1_singletask2ms(){





	ReportData(85,0);
	vbitClear( GBState[67] , singletask2ms ); }
void realtime2score0() {

	switch( bitRead( GBState[75] , singletask2sCore0 ) ) {case 1: { C0_singletask2sCore0(); break; } }

}

void C0_singletask2sCore0() {


	vbitClear( GBState[75] , singletask2sCore0 );
}
void realtime2s() {

	switch( bitRead( GBState[75] , singletask2s )) {case 1: { C1_singletask2s(); break; } }
	cyclic_buttonTimeoutresetAll();
}

void C1_singletask2s(){

	get_init_status_sd_implicit();





	ReportData(93,0);
	vbitClear( GBState[75] , singletask2s ); }
void realtime50mscore0() {

	switch( bitRead( GBState[71] , singletask50msCore0 ) ) {case 1: { C0_singletask50msCore0(); break; } }


}

void C0_singletask50msCore0() {


	vbitClear( GBState[71] , singletask50msCore0 );
}
void realtime50ms() {

	switch( bitRead( GBState[71] , singletask50ms )) {case 1: { C1_singletask50ms(); break; } }

}

void C1_singletask50ms(){








	ReportData(89,0);
	vbitClear( GBState[71] , singletask50ms ); }
void realtime5mscore0() {

	switch( bitRead( GBState[68] , singletask5msCore0 ) ) {case 1: { C0_singletask5msCore0(); break; } }

	switch( bitRead( GBState[88] , getruntimecore0 )) {case 1: { rt5_runtime_0(); break; } }

}

void C0_singletask5msCore0() {


	vbitClear( GBState[68] , singletask5msCore0 );
}
void realtime5ms() {

	switch( bitRead( GBState[68] , singletask5ms )) {case 1: { C1_singletask5ms(); break; } }
	switch( bitRead( GBState[89] , getruntimecore1 )) {case 1: { rt5_runtime_1(); break; } }

}

void C1_singletask5ms(){


	get_init_status_display_implicit();
	init_reset_gpx_pin_to_low();

	ReportData(86,0);
	vbitClear( GBState[68] , singletask5ms ); }


void ReportData(unsigned long info,unsigned long error)//generic api to be called to print data
{
	boolean infostatus  = 0;
	boolean errorstatus = 0;
//	debug("report -s");
	switch(reportpending)
	{
	case 75:
	{
		#ifdef espwifi

		switch(bitRead(GBState[91] , wificonnected))
		{
		case 1:
		{

			break;
		}
		}
		#endif
		switch( bitRead( GBState[87] , enable_serialuart )) {case 1: {

		Serial.println(err6);

		break; } }

		break;
	}
	default:
	{
		if((!(info || error)))
		{
			pre_inforeport = 0;
			pre_errreport = 0;

			string_buffer[reportpending] = str_buff_union;
			visualinforeporter();
			infostatus = 1;
//			debug("report -s1");
		}
		else if(!error)
		{
			if(pre_inforeport == info)
			{
				return;
			}

			infostatus = GetSDInfoError(info,0);
			pre_inforeport = info;
			pre_errreport = 0;

			visualinforeporter();
//			debug("report -s2");
		}
		else
		{
			pre_inforeport = 0;

			if(pre_errreport == error)
			{
				switch(reportpending){case 0:{break;}

				default:
				{
					string_buffer[reportpending] = string_buffer[reportpending-1];

				break;}}
			}
			else
			{
				errorstatus = GetSDInfoError(error,1);
				pre_errreport = error;
			}

			errorstatus = 1;
			visualaudioerrorreporter();
//			debug("report -s3");
		}

		if( ((infostatus | errorstatus) == 0) && (str_buff_union == "") )
		{
			cyclic_visualaudio_reporter_clear();
//			debug("report -s4");
		}
		else
		{
			str_buff_union = "";
			reportpending =reportpending +1;
//			debug("report -s5");
		}
		break;
	}
	}
}

void cyclic_Reporter()//to be called cyclic in 1ms core 0
{
	switch(reportpendingmax<reportpending)
	{
	case 0:
	{
		switch(reportpending)
		{
		case 0:
		{
			break;
		}
		default:
		{
			reportpending=0;
			break;
		}
		}

		switch(reportpendingmax)
		{
		case 0:
		{
			break;
		}
		default:
		{
			reportpendingmax=0;
			break;
		}
		}

		break;
	}
	default:
	{
//		debug("report now1");

		switch( cyclicdisplayData(reportpendingmax) )
		{
		case 0:
		{
			break;
		}
		default:
		{
			#ifdef espwifi
			switch(bitRead(GBState[91] , wificonnected)) { case 1: {

			String Out_data	= "{\"MSG\":\""+string_buffer[reportpendingmax]+"\"}";
			webSocket.broadcastTXT(Out_data);

			break; } }
			#endif

			switch( bitRead( GBState[87] , enable_serialuart )) {case 1: {

			Serial.println(string_buffer[reportpendingmax]);

			break; } }

			cyclic_background_data_logger(reportpendingmax);

			string_buffer[reportpendingmax] = "";

			reportpendingmax=reportpendingmax+1;
			break;
		}
		}

		cyclic_visualaudio_reporter_clear();
		break;
	}
	}
}

boolean cyclicdisplayData(unsigned char num)//called from cyclic reporter
{
	if(!bitRead(GBState[82] , displayinitialized))
	{
		return 1;
	}

	switch(bitRead(GBState[82] , iicbusbusy))
	{
	case 0:
	{
		vbitSet(GBState[82] , iicbusbusy);
		break;
	}
	default:
	{
		return 0;
	}
	}

	vbitSet(GBState[82] , iicbusbusy);

	display.clearDisplay();
	display.setCursor(0,12);
	display.print(string_buffer[num]);

	vbitSet(GBState[67] , criticalprocess2ms);
	display.display();
	vbitClear(GBState[82] , iicbusbusy);
	vbitClear(GBState[67] , criticalprocess2ms);
	return 1;
}

void visualaudioerrorreporter()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 1:
	{
//		debug("error led n buzzer");
		vdigitalwrite(37,1);
		break;
	}
	}
}

void visualinforeporter()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 1:
	{
//		debug("info led");
		vdigitalwrite(36,1);
		break;
	}
	}
}

void cyclic_visualaudio_reporter_clear()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 1:
	{
//		debug("clear info error leds");
//		vbitSet( GBState[35] , 4 );
//		vbitSet( GBState[36] , 4 );
		vdigitalwrite(36,0);
		vdigitalwrite(37,0);
		break;
	}
	}
}

void resetisualaudioreporter()
{
	switch(bitRead(GBState[90] ,visualaudioreporter))
	{
	case 0:
	{
		vbitClear(GBState[35] ,gpx27_P2busy);
		vbitClear(GBState[35] ,gpx27_P2mode);
		debug("visual report disbled");
		vbitClear(GBState[36] ,gpx27_P3busy);
		vbitClear(GBState[36] ,gpx27_P3mode);
		break;
	}
	default:
	{
		debug("clear info error leds");
		vbitSet(GBState[35] ,gpx27_P2busy);
		vbitSet(GBState[35] ,gpx27_P2mode);
		vbitSet(GBState[35] ,gpx27_P2modeset);

		vbitSet(GBState[36] ,gpx27_P3busy);
		vbitSet(GBState[36] ,gpx27_P3mode);
		vbitSet(GBState[36] ,gpx27_P3modeset);

		vdigitalwrite(36,0);
		vdigitalwrite(37,0);
		break;
	}
	}
}
void cyclic_init_display_clear_implicit()
{
	switch(bitRead(GBState[82] , displayinitialized))
	{
	case 1:
	{
		switch(bitRead(GBState[82] , iicbusbusy))
		{
		case 0:
		{
			vbitSet(GBState[82] , iicbusbusy);
			display.clearDisplay();
			display.display();
			vbitClear(GBState[82] , iicbusbusy);
			break;
		}
		default:
		{
			break;
		}
		}

		break;
	}
	}
}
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

void cyclic_diag_requesttimeout()
{
	switch(bitRead(GBState[92] , requesttimeout))
	{
	case 1:
	{
		switch(diag_req_read_state != 0)
		{
		case 0:{break;}
		default:
		{
			switch( VirtualDelay(delay_requesttimeout,cleardiaginfotimeout) )
			{
			case 1:
			{
				debug("reset diag rq");
				diag_req_read_state = 0;
				ReportData(0,74);
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}
}

void cyclic_diag_mcuinidletimeout()
{
	switch(bitRead(GBState[93] , MCUIdletemporary))
	{
	case 1:
	{
		switch( VirtualDelay(delay_idletimeout,idlemodetimeout) )
		{
		case 1:
		{
			debug("idle timout ");
			ReportData(102,0);
			ReportData(103,0);
			vbitClear(GBState[93] ,MCUIdletemporary);
			vbitToggle(GBState[88] , MCUIdle);
			break;
		}
		}
		break;
	}
	}
}

void cyclic_mcu_softresettimeout()
{
	switch(bitRead(GBState[93] ,autoresetmcu))
	{
	case 1:
	{
		switch( VirtualDelay(delay_softresettimer,mcuresettimeout) )
		{
		case 1:
		{
			debug("reset mcu timout");
			b_resetmcu_implicit();
			break;
		}
		}
		break;
	}
	}
}

void get_init_status_sxpander_implicit()
{
	switch( bitRead( GBState[85] , gpexpander1initialized)) {case 0: {

		ReportData(0,75);
		break;
	}
	default:
	{
		ReportData(104,0);
		ReportData(113,0);
		break;
	}}

	switch( bitRead( GBState[86] , gpexpander2initialized)) {case 0: {

		ReportData(0,76);
		break;
	}
	default:
	{
		ReportData(105,0);
		ReportData(114,0);
		break;
	}}
}
void cyclic_background_error_reporter()
{
	switch(fileopenfail_count)
	{
	case 0: {                      break; }
	default:
	{

		break;
	}
	}

	switch(filewritefail_count)
	{
	case 0: {                      break; }
	default:
	{

		break;
	}
	}
}

void quick_debug_report_implicit()
{
	switch(bitRead(GBState[83],quickstatedebug))
	{
	case 1:
	{
		str_buff_union = "debug - \\n";
		str_buff_union += "[\\n";

		for(int i= 0; i < 100 ; i++)
		{
			str_buff_union += i;
			str_buff_union += " - ";
			str_buff_union += String(GBState[i],HEX);
			str_buff_union += "\\n";
		}

		str_buff_union += "]";
		Serial.println(str_buff_union);
		ReportData(0,0);
		vbitClear(GBState[83],quickstatedebug);
		break;
	}
	}
}



void cyclic_check_iopins_fault()
{
	for(int i = 0; i< 41; i++)
	{

	unsigned char p = i+1;

	switch( bitRead(GBState[i],7) ||
			bitRead(GBState[i],1) ||
			bitRead(GBState[i],0)  )
	{
	case 1:
	{
		switch( bitRead(GBState[i],5) )
		{
		case 0:
		{
			ReportData(0,111);
			pin_reporter_implicit(p);
			break;
		}
		}
		break;
	}
	}

	switch( bitRead(GBState[i],7) &&
			bitRead(GBState[i],1)  )
	{
	case 1:
	{
		ReportData(0,113);
		pin_reporter_implicit(p);
		break;
	}
	}

	switch( bitRead(GBState[i],7) &&
			bitRead(GBState[i],0)  )
	{
	case 1:
	{
		ReportData(0,114);
		pin_reporter_implicit(p);
		break;
	}
	}

	switch( bitRead(GBState[i],1) &&
			bitRead(GBState[i],0)  )
	{
	case 1:
	{
		ReportData(0,112);
		pin_reporter_implicit(p);
		break;
	}
	}

	switch( bitRead(GBState[i],5) )
	{
	case 1:
	{
		switch( bitRead(GBState[i],2)  )
		{
		case 0:
		{
			ReportData(0,115);
			pin_reporter_implicit(p);
			break;
		}
		}

		break;
	}
	}

	}
}

void cyclic_rtservices_checker()
{
	switch(bitRead(GBState[94] , RTcheckenabled)){
	case 1:

	unsigned long  d;
	String s = "";

	switch(rt_1ms_counter < 60000)
	{
	case 0:break;
	default:

		d = 60000 - rt_1ms_counter;
		s += "1ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_2ms_counter < 30000)
	{
	case 0:break;
	default:

		d = 30000 - rt_2ms_counter;
		s += "2ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_5ms_counter < 12000)
	{
	case 0:break;
	default:

		d = 12000 - rt_5ms_counter;
		s += "5ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_10ms_counter < 6000)
	{
	case 0:break;
	default:

		d = 6000 - rt_10ms_counter;
		s += "10ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_20ms_counter < 3000)
	{
	case 0:break;
	default:

		d = 3000 - rt_20ms_counter;
		s += "20ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_50ms_counter < 1200)
	{
	case 0:break;
	default:

		d = 1200 - rt_50ms_counter;
		s += "50ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_100ms_counter < 600)
	{
	case 0:break;
	default:

		d = 600 - rt_100ms_counter;
		s += "100ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_200ms_counter < 300)
	{
	case 0:break;
	default:

		d = 300 - rt_200ms_counter;
		s += "200ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_1s_counter < 60)
	{
	case 0:break;
	default:

		d = 60 - rt_1s_counter;
		s += "1s[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_2s_counter < 30)
	{
	case 0:break;
	default:

		d = 30 - rt_2s_counter;
		s += "2s[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_10s_counter < 6)
	{
	case 0:break;
	default:

		d = 6 - rt_10s_counter;
		s += "10s[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_20s_counter < 3)
	{
	case 0:break;
	default:

		d = 3 - rt_20s_counter;
		s += "20s[";
		s += String(d);
		s += "]";

	break;
	}

	switch( s.length() > 2 )
	{
	case 0:break;
	default:

		str_buff_union = s + " counts missed";
		ReportData(0,0);

	break;
	}

	switch( ( rt_1ms_counter > 60000 ) ||
			( rt_2ms_counter > 30000 ) ||
			( rt_5ms_counter > 12000 ) ||
			( rt_10ms_counter > 6000 ) ||
			( rt_20ms_counter > 3000 ) ||
			( rt_50ms_counter > 1200 ) ||
			( rt_100ms_counter > 600 ) ||
			( rt_200ms_counter > 300 ) ||
			( rt_1s_counter > 60 ) ||
			( rt_2s_counter > 30 ) ||
			( rt_10s_counter > 6 ) ||
			( rt_20s_counter > 3 ) )
	{
	case 0:break;
	default:

		ReportData(0,120);

	break;
	}

	rt_1ms_counter = 0;
	rt_2ms_counter = 0;
	rt_5ms_counter = 0;
	rt_10ms_counter = 0;
	rt_20ms_counter = 0;
	rt_50ms_counter = 0;
	rt_100ms_counter = 0;
	rt_200ms_counter = 0;
	rt_1s_counter = 0;
	rt_2s_counter = 0;
	rt_10s_counter = 0;
	rt_20s_counter = 0;

	break;
}
}



void clear_memory_aftertimeout_implicit()
{
	vbitSet( GBState[81] , releaseramtemp);
	microtime[delay_releaseramtimer] = realmicrotime;
}

void cyclic_clear_ram_timer_temp()
{
	switch( bitRead( GBState[81] , releaseramtemp ))  {case 1: {

		switch( VirtualDelay(delay_releaseramtimer,buffercleartimeout) )
		{
		case 1:
		{
			b_clearbuffermemory_implicit();
			vbitClear( GBState[81] , releaseramtemp);
			break;
		}
		}

	break; } default: { break; }}
}

void get_init_status_wifi_implicit()
{
	switch(bitRead(GBState[91] , wificonnected))
	{
	case 0:
	{
		str_buff_union = err11;
		ReportData(0,0);
		break;
	}
	default:
	{
		str_buff_union = info3;
		ReportData(0,0);
		break;
	}
	}
}

void cyclic_ram_health_check()
{
	unsigned long hp = ESP.getFreeHeap();

	switch(hp < 120000)
	{
	case 0:
	break;
	default:

		switch(ram_overflow_counter > 5)
		{
		case 0:
		{
			String s = "RAM left - ";
			s += String(hp);
			s += " bytes";

			background_data_logger_implicit(s);
			ram_overflow_counter++;

			break;
		}
		default:

			ReportData(0,119);
			str_buff_union = hp;
			str_buff_union += " bytes";
			ReportData(0,0);
			ram_overflow_counter = 0;

		break;
		}

	break;
	}
}

void get_init_status_clock_implicit()
{
	switch( bitRead( GBState[91] , realtimeclock)) {case 0: {

		str_buff_union = err10;
		ReportData(0,0);
		break;
	}
	default:
	{
		str_buff_union = info2;
		ReportData(0,0);
		break;
	}}
}

void cyclic_rng()
{
	rng_v = random(0,100);
}





void cyclic_call_pinblink_service()
{
	unsigned char counter = 0;
	for(int i = 0 ; i< 41 ; i++)
	{
		switch(bitRead( GBState[i] , 0 ))
		{
		case 1:
		{
			blink_pin_i(i,counter);
			counter = counter + 1;
			switch(counter) { case 9: { return; } }
			break;
		}
		}
	}
}

void blink_pin_i(unsigned char pin,unsigned char counter)
{
	counter = counter + 20;
	pin = pin + 1;
	switch( VirtualDelay( counter , blink_time[counter - 20]) )
	{
		case 1:
		{
			toggle_pinout(pin);
			break;
		}
	}
}

void cyclic_call_pwm_service()
{
	for(int i = 0 ; i< 41 ; i++)
	{
		switch(bitRead( GBState[i] , 1 ))
		{
		case 1:
		{
			pwm_on_pin(i);
			break;
		}
		}
	}
}

void pwm_on_pin(unsigned char pin)
{
	pin = pin + 1;

	switch(bitRead( GBState[85] , pwmspecialon ))
	{
	case 0:
	{
		pwm_on_pin_n(pin);
		break;
	}
	default:
	{
		switch( VirtualDelay( delay_pwm_s_timer , pwm_timer[4]) )
		{
			case 0:
			{
				pwm_on_pin_s(pin);
				break;
			}
			default:
			{
				vbitClear( GBState[85] , pwmspecialon );
				break;
			}
		}
		break;
	}
	}
}

void pwm_on_pin_n(unsigned char pin)
{
	switch(getpinoutstate(pin))
	{
	case 0:
	{
		switch( VirtualDelay( delay_pwm_down_timer , pwm_timer[1]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_up_timer] = realmicrotime;
				break;
			}
		}
		break;
	}
	default:
	{
		switch( VirtualDelay( delay_pwm_up_timer , pwm_timer[0]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_down_timer] = realmicrotime;
				break;
			}
		}
		break;
	}
	}
}

void pwm_on_pin_s(unsigned char pin)
{
	switch(getpinoutstate(pin))
	{
	case 0:
	{
		switch( VirtualDelay( delay_pwm_s_down , pwm_timer[3]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_s_up] = realmicrotime;
				break;
			}
		}
		break;
	}
	default:
	{
		switch( VirtualDelay( delay_pwm_s_up , pwm_timer[2]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_s_down] = realmicrotime;
				break;
			}
		}
		break;
	}
	}
}



void get_init_status_sd_implicit()
{
	switch( bitRead(GBState[82],SDinitialized)) {case 0: {

		str_buff_union = err1;
		ReportData(0,0);
		break;
	}
	default:
	{
		uint8_t cardType = SD.cardType();

		str_buff_union="SD Card Type: ";

		if(cardType == CARD_MMC){
		  str_buff_union += "MMC";
		} else if(cardType == CARD_SD){
		  str_buff_union += "SDSC";
		} else if(cardType == CARD_SDHC){
		  str_buff_union += "SDHC";
		} else {
		  str_buff_union += "unknown card type";
		}

		unsigned long cardSize = SD.cardSize() / (1024 * 1024);
		str_buff_union += "\\nSD Card Size: ";
		str_buff_union += cardSize;
		str_buff_union += " MB";
		str_buff_union += "\\n";
		ReportData(0,0);

		unsigned long used,total;
		total = (SD.totalBytes() / (1024 * 1024));
		used = (SD.usedBytes() / (1024 * 1024));
		str_buff_union = "Total space: ";
		str_buff_union += total;
		str_buff_union += " MB";
		str_buff_union += ", Used space: ";
		str_buff_union += used;
		str_buff_union += " MB";
		str_buff_union += "\\n";
		ReportData(0,0);

//		listDir(SD, "/", 0);
		break;
	}}
}
void rt5_runtime_0()
{
	switch( bitRead( GBState[90] , gettimestampall ))
	{
	case 0:
	{
		oldtime = esp_timer_get_time();
		vbitSet( GBState[90] , gettimestampall );
		break;
	}
	default:
	{
		runtime = esp_timer_get_time() - oldtime - 5000;
		str_buff_union = "Runtime Core 0 - ";
		str_buff_union += runtime;
		str_buff_union += " us";
		ReportData(0,0);
		vbitClear( GBState[90] , gettimestampall );
		vbitClear( GBState[88] , getruntimecore0 );
		break;
	}
	}
}
void rt5_runtime_1()
{
	switch( bitRead( GBState[90] , gettimestampall ))
	{
	case 0:
	{
		oldtime = realmicrotime;
		vbitSet( GBState[90] , gettimestampall );
		break;
	}
	default:
	{
		runtime = realmicrotime - oldtime - 5000;
		str_buff_union = "Runtime Core 1 - ";
		str_buff_union += runtime;
		str_buff_union += " us";
		ReportData(0,0);
		vbitClear( GBState[90] , gettimestampall );
		vbitClear( GBState[89] , getruntimecore1 );
		break;
	}
	}
}

void get_init_status_display_implicit()
{
	switch( bitRead( GBState[82] , displayinitialized)) {case 0: {

		str_buff_union = err8;
		ReportData(0,0);
		break;
	}
	default:
	{
		str_buff_union = info4;
		ReportData(0,0);
		str_buff_union = info5;
		ReportData(0,0);
		break;
	}}
}
void diag_request_A() {

	switch(ActiveDiagService)
	{
	case 0:{    a_activatesoftlock();     			break;  }
	case 1:{    a_readboolstates();       			break;  }
	case 2:{    a_selectboolstate();      			break;  }
	case 3:{    a_updateboolstate();      			break;  }
	case 4:{    a_requesttimeout();		  			break;  }
	case 5:{    a_requestruntimecore0();  			break;  }
	case 6:{    a_requestruntimecore1(); 		    break;  }
	case 7:{    a_freeheapmemory_implicit();        break;  }
	case 8:{  	a_requesttempidlemode_implicit();   break;  }
	case 9:{    a_mcupowerontime_im();   			break;  }
	default:{   ReportData(0,78);		 		    break;  }
	}
}

void diag_request_B() {

	switch(ActiveDiagService)
	{
	case 0:{    b_ondemandtimer();     				   break;  }
	case 1:{    b_resetmcu_implicit();  			   break;  }
	case 2:{    b_enter_reprogramming_implicit(); 	   break;  }
	case 3:{    b_readclocktime_im();			  		   break;  }
	case 4:{    b_readmculifetime_implicit(); 		   break;  }
	case 5:{    b_readmcupoweroncount();			   break;  }
	case 6:{    b_savecurrentcalibration();			   break;  }
	case 7:{    b_enableOTAprog();     				    break;  }//14feb added ota switch
	case 8:{    b_clearbuffermemory_implicit();		   break;  }
	case 9:{    b_getboolstatefromcore0_implicit();	   break;  }
	default:{   ReportData(0,78);		  break;  }
	}
}


void diag_request_C() {

	switch(ActiveDiagService)
	{
	case 0:{   setpin_blink();      break;  }
	case 1:{   resetpin_blink();    break;  }
	case 2: {                      set_blinkrate(1); break; }
	case 3: {                      set_blinkrate(2); break; }
	case 4: {                      set_blinkrate(3); break; }
	case 5: {                      set_blinkrate(4); break; }
	case 6: {                      set_blinkrate(5); break; }
	case 7: {                      set_blinkrate(6); break; }
	case 8: {                      set_blinkrate(7); break; }
	case 9: {                      set_blinkrate(8); break; }
	default:{  ReportData(0,78);      break;  }
	}
}

void diag_request_D() {

	switch(ActiveDiagService)
	{
	case 0:{    d_requestpermanentidlemode_implicit();     break;  }
	case 1:{    d_set_blinkrate_all();     break;  }
	case 2:{    d_startpwm_on_pin();      break;  }
	case 3:{    d_set_pwm_time_all();     break;  }
	case 4:{    pwm_un();     break;  }
	case 5:{    pwm_dn();     break;  }
	case 6:{    pwm_us();     break;  }
	case 7:{    pwm_ds();     break;  }
	case 8:{    pwm_ss();     break;  }
	case 9:{    d_stoppwm_on_pin();     break;  }
	default:{        break;  }
	}
}

void diag_request_E() {

	switch(ActiveDiagService)
	{
	case 0:{    e_connect_wifi_implicit1(0);     break;  }
	case 1:{    e_connect_wifi_implicit1(1);     break;  }
	case 2:{    e_connect_wifi_implicit1(2);     break;  }
	case 3:{    e_connect_wifi_implicit1(3);     break;  }
	case 4:{    e_disconnect_wifi_implicit_temp();   break;  }
	case 5:{    e_enableclock();     break;  }
	case 6:{    e_readtempst_data();     break;  }
	case 7:{    e_getclockspeed();     break;  }
	case 8:{    e_getSDfiles();     break;  }
	case 9:{    store_wifi_id();     break;  }
	default:{     ReportData(0,78);   break;  }
	}
}

void diag_request_F() {

	switch(ActiveDiagService)
	{
	case 0:{    switchldr_on_im();     break;  }
	case 1:{    settestpin_req_im(xINPUT);     break;   }
	case 2:{    settestpin_req_im(xOUTPUT);     break;  }
	case 3:{    releasetestpin_req_im();     break;  }
	case 4:{    timerbasedpin();     break;  }
	case 5:{    settimeforpin();     break;  }
	case 6:{         break;  }
	case 7:{         break;  }
	case 8:{         break;  }
	case 9:{         break;  }
	default:{        break;  }
	}


}

void diag_request_G() {

	switch(ActiveDiagService)
	{
	case 0:{   g_pin_all_status_im();      	     	break;  }
	case 1:{   g_getpinmodes_all_im();			    break;  }
	case 2:{   g_getpinmodeset_all_im();      		break;  }
	case 3:{   g_getpinservicestatusall_im();       break;  }
	case 4:{   g_getpinbusystatus_all_im();         break;  }
	case 5:{   g_ToggleRTcheck();				      break;  }
	case 6:{   firmware_version_logger_read(0);      break;  }
	case 7:{   cyclic_init_display_clear_implicit();      break;  }
	case 8:{       break;  }
	case 9:{         break;  }
	default:{        break;  }
	}

}

void diag_request_H() {

	switch(ActiveDiagService)
	{
	case 0:{   SD_OTA_initialise(0);      break;  }
	case 1:{   SD_OTA_initialise(1);      break;  }
	case 2:{         break;  }
	case 3:{         break;  }
	case 4:{         break;  }
	case 5:{         break;  }
	case 6:{         break;  }
	case 7:{         break;  }
	case 8:{         break;  }
	case 9:{         break;  }
	default:{        break;  }
	}


}

void diag_request_I() {

	switch(ActiveDiagService)
	{
	case 0:{         break;  }
	case 1:{         break;  }
	case 2:{         break;  }
	case 3:{         break;  }
	case 4:{         break;  }
	case 5:{         break;  }
	case 6:{         break;  }
	case 7:{         break;  }
	case 8:{         break;  }
	case 9:{         break;  }
	default:{        break;  }
	}

}

void diag_request_J() {

	switch(ActiveDiagService)
	{
	case 0:{         break;  }
	case 1:{         break;  }
	case 2:{         break;  }
	case 3:{         break;  }
	case 4:{         break;  }
	case 5:{         break;  }
	case 6:{         break;  }
	case 7:{         break;  }
	case 8:{         break;  }
	case 9:{         break;  }
	default:{        break;  }
	}

}

void diag_request_K() {

	switch(ActiveDiagService)
	{
	case 0:{         break;  }
	case 1:{         break;  }
	case 2:{         break;  }
	case 3:{         break;  }
	case 4:{         break;  }
	case 5:{         break;  }
	case 6:{         break;  }
	case 7:{         break;  }
	case 8:{         break;  }
	case 9:{         break;  }
	default:{        break;  }
	}

}
void diag_request_L() {

	switch(ActiveDiagService)
	{
	case 0:{         break;  }
	case 1:{         break;  }
	case 2:{         break;  }
	case 3:{         break;  }
	case 4:{         break;  }
	case 5:{         break;  }
	case 6:{         break;  }
	case 7:{         break;  }
	case 8:{         break;  }
	case 9:{         break;  }
	default:{        break;  }
	}

}

void diag_request_M() { }
void diag_request_N() { }
void diag_request_O() { }
void diag_request_P() { }
void diag_request_Q() { }
void diag_request_R() { }
void diag_request_S() { }
void diag_request_T() { }
void diag_request_U() { }
void diag_request_V() { }
void diag_request_W() { }
void diag_request_X() { }
void diag_request_Y() { }
void diag_request_Z() { }













void cyclic_buttonread_1()
{
	if(!bitRead(GBState[86] , gpexpander2initialized))
	{
		return;
	}
//	debug("read b1");
	boolean b1 = vdigitalread(34);
//	debug("read b1 fin");
	switch( b1 )
	{
	case 0:
	{
		switch(bitRead(GBState[91] , button1prestate)) { case 0: {
		button1_count = button1_count + 1;
		vbitSet(GBState[91] , button1prestate);
		vbitSet(GBState[91] , button1pressed);
		} break; }
		microtime[delay_buttontimeout] = realmicrotime;
		debug("read b1 press");
		break;
	}
	default:
	{
		vbitClear(GBState[91] , button1prestate);
		vbitClear(GBState[91] , button1pressed);
		break;
	}
	}
}

void cyclic_buttonread_2()
{
	if(!bitRead(GBState[86] , gpexpander2initialized))
	{
		return;
	}
//	debug("read b2");
	boolean b2 = vdigitalread(35);
//	debug("read b2 fin");
	switch( b2 )
	{
	case 0:
	{
		switch(bitRead(GBState[92] , button2prestate)) { case 0: {
		button2_count = button2_count + 1;
		vbitSet(GBState[92] , button2prestate);
		vbitSet(GBState[92] , button2pressed);
		} break; }
		microtime[delay_buttontimeout] = realmicrotime;
		debug("read b2 press");
		break;
	}
	default:
	{
		vbitClear(GBState[92] , button2prestate);
		vbitClear(GBState[92] , button2pressed);
		break;
	}
	}
}

void cyclic_buttonTimeoutresetAll()
{
//	debug("reset b12");
	switch((button1_count + button2_count) != 0 )
	{
	case 0:{break;}

	default:
	{
		switch( VirtualDelay(delay_buttontimeout,buttonstimeout) )
		{
		case 1:
		{
//			debug("reset b12 now");
			button1_count = 0;
			button2_count = 0;
			vbitClear(GBState[92] , button2pressed);
			vbitClear(GBState[91] , button1pressed);
			ReportData(0,89);
			break;
		}
		}
		break;
	}
	}
}

void init_button_initialise()
{
	if(!bitRead(GBState[86] , gpexpander2initialized))
	{
		return;
	}

	ReportData(175,0);

	vbitSet(GBState[33] , gpx27_P0busy);
	vbitSet(GBState[34] , gpx27_P1busy);

	vbitClear(GBState[33] , gpx27_P0outstate);
	vbitClear(GBState[34] , gpx27_P1outstate);

	vbitClear(GBState[33] , gpx27_P0mode);
	vbitClear(GBState[34] , gpx27_P1mode);

	vbitSet(GBState[33] , gpx27_P0modeset);
	vbitSet(GBState[34] , gpx27_P1modeset);

	vbitSet(GBState[33] , gpx27_P0instate);
	vbitSet(GBState[34] , gpx27_P1instate);

}
void cyclic_button1_service()
{
	switch(bitRead(GBState[91] , button1pressed))
	{
	case 0:
	{
		break;
	}
	default:
	{
		switch(button2_count)
		{
		case 0:
		{
			debug("b1 press b2 not");
			offline_service_no = button1_count;
			break;
		}
		default:
		{
			debug("b2 press then b1");
			button2_count = 0;
			offline_service_no = offline_service_no + button1_count;
			vbitClear(GBState[92] , button2pressed);
			break;
		}
		}
		unsigned long service = 199 + offline_service_no;
		ReportData(service , 0);
		vbitClear(GBState[91] , button1pressed);
		break;
	}
	}
}

void cyclic_button2_service()
{
	switch(bitRead(GBState[92] , button2pressed))
	{
	case 0:
	{
		break;
	}
	default:
	{
		switch(button1_count)
		{
		case 0:
		{
			debug("b2 press b1 not");
			offline_service_no = offline_service_no + 10;
			break;
		}
		default:
		{
			debug("b1 press then b2 now service");
			button1_count = 0;
			button2_count = 0;
			str_buff_union = "Executing Service - ";
			str_buff_union += String(offline_service_no);
			ReportData(0,0);
			execute_offlineservice();
			vbitClear(GBState[91] , button1pressed);
			break;
		}
		}
		vbitClear(GBState[92] , button2pressed);
		break;
	}
	}
}

void execute_offlineservice()
{
	switch(offline_service_no)
	{
	case 1: {         b_enter_reprogramming_implicit();       break; }
	case 2: {         e_connect_wifi_implicit1(0);             break; }
	case 3: {         e_connect_wifi_implicit1(1);             break; }
	case 4: {         e_connect_wifi_implicit1(2);             break; }
	case 5: {         e_connect_wifi_implicit1(3);             break; }
	case 6: {         e_disconnect_wifi_implicit_temp();      break; }
	case 7: {         a_requesttempidlemode_implicit();       break; }
	case 8: {         b_resetmcu_implicit();                  break; }
	case 9: {         a_mcupowerontime_im();  			 	  break; }
	case 10: {        b_readclocktime_im();              break; }
	case 11: {        b_readmculifetime_implicit();              break; }
	case 12: {        b_readmcupoweroncount();              break; }
	case 13: {        b_savecurrentcalibration();              break; }
	case 14: {        d_requestpermanentidlemode_implicit();            break; }
	case 15: {        b_enableOTAprog();              break; }
	case 16: {        store_wifi_id();	              break; }
	case 17: {        SD_OTA_initialise(0);              break; }
	case 18: {        SD_OTA_initialise(1);              break; }
	case 19: {                      break; }
	case 20: {                      break; }
	case 21: {                      break; }
	case 22: {                      break; }
	case 23: {                      break; }
	case 24: {                      break; }
	case 25: {                      break; }
	case 26: {                      break; }
	case 27: {                      break; }
	case 28: {                      break; }
	case 29: {                      break; }
	case 30: {                      break; }
	case 31: {                      break; }
	case 32: {                      break; }
	case 33: {                      break; }
	case 34: {                      break; }
	case 35: {                      break; }
	case 36: {                      break; }
	case 37: {                      break; }
	case 38: {                      break; }
	case 39: {                      break; }
	case 40: {                      break; }
	case 41: {                      break; }
	case 42: {                      break; }
	case 43: {                      break; }
	case 44: {                      break; }
	case 45: {                      break; }
	case 46: {                      break; }
	case 47: {                      break; }
	case 48: {                      break; }
	case 49: {                      break; }
	case 50: {                      break; }
	default: {                      break; }
	}
}
void cyclic_diag_requestprocessorcall()
{
	switch( bitRead(GBState[89] , diagreqreadcap)) {

	case 1: {

	cyclic_diag_requestprocessor();

	break; } }
}

void cyclic_diag_requestprocessor()
{
	switch( bitRead(GBState[90] , MCUsoftlock))
	{
	case 1:
	{
		debug("mcu is locked here");
		diag_softsecuritypprocessor();
		vbitClear(GBState[89] , diagreqreadcap);
		return;
	}
	}

	switch(ActiveDiagSession)
	{
	case 97:{  diag_request_A();  break;  }
	case 98:{  diag_request_B();  break;  }
	case 99:{  diag_request_C();  break;  }
	case 100:{  diag_request_D();  break;  }
	case 101:{  diag_request_E();  break;  }
	case 102:{  diag_request_F();  break;  }
	case 103:{  diag_request_G();  break;  }
	case 104:{  diag_request_H();  break;  }
	case 105:{  diag_request_I();  break;  }
	case 106:{  diag_request_J();  break;  }
	case 107:{  diag_request_K();  break;  }
	case 108:{  diag_request_L();  break;  }
	case 109:{  diag_request_M();  break;  }
	case 110:{  diag_request_N();  break;  }
	case 111:{  diag_request_O();  break;  }
	case 112:{  diag_request_P();  break;  }
	case 113:{  diag_request_Q();  break;  }
	case 114:{  diag_request_R();  break;  }
	case 115:{  diag_request_S();  break;  }
	case 116:{  diag_request_T();  break;  }
	case 117:{  diag_request_U();  break;  }
	case 118:{  diag_request_V();  break;  }
	case 119:{  diag_request_W();  break;  }
	case 120:{  diag_request_X();  break;  }
	case 121:{  diag_request_Y();  break;  }
	case 122:{  diag_request_Z();  break;  }
	}

	vbitClear(GBState[89] , diagreqreadcap);
	debug("reset the diag bit as diag req is processed successfully");
}

void diag_softsecuritypprocessor()
{
	debug("mcu is locked");
	if((ActiveDiagSession == 97) && (ActiveDiagService == 0)  )
	{
		if(DiagData == SoftKey)
		{
			vbitClear(GBState[90] , MCUsoftlock);
			debug("mcu is unlocked as key is correct");
			ReportData(65,0);
		}
		else
		{
			ReportData(0,67);
			vbitSet(GBState[90] , MCUsoftlock);
			debug("mcu is not unlocked as key is incorrect");
		}
	}
	else
	{
		ReportData(0,65);
		vbitSet(GBState[90] , MCUsoftlock);
		debug("mcu is locked still as session or service inncorrect");
	}
}
void cyclic_diag_requestreadercall()
{
	switch( bitRead( GBState[75] , singletask2s )) {case 1:{ return; } }

	switch( bitRead(GBState[89] , diagreqreadcap)) {

	case 0: {

		cyclic_diag_requestreader();

	break; } }


}

void cyclic_diag_requestreader()
{
	#if ( defined(espbluetooth) || defined(espwifi) )
	#ifdef espbluetooth

		switch(SerialBT.available())

	#else
	#ifdef espwifi

		switch(bitRead(GBState[91] , wificonnected)){case 1:{

		switch( (bitRead(GBState[88] , socket_received)) || (Serial.available()) )

	#endif
	#endif
	#else

		switch(Serial.available())

	#endif

		{
		case 0:
		{
			break;
		}
		default:
		{
			debug("diag request is available");
			diag_requestreader_statemachine();
			break;
		}
		}

#ifdef espwifi

		break;}default:{ break;}}

#endif

}

void diag_requestreader_statemachine()
{
	#if defined(espbluetooth) || defined(espwifi)
	#ifdef espbluetooth
	unsigned char x = SerialBT.read();
	#else
	#ifdef espwifi

	unsigned char x;

	switch(bitRead(GBState[88] , socket_received))
	{
	case 0:
	{
		switch(Serial.available()){case 0:{
		break;}default:{

		x = Serial.read();

		break;}}

		break;
	}
	default:
	{
		unsigned char str_len = Incoming_data.length() + 1;
		char char_array[str_len];
		debug(" data packet length- ");
		debug(str_len);

		switch(str_len > 4) { case 0:{

		switch(Incoming_data == "/")
		{
		case 0:
		{
			ReportData(0,69);
			break;
		}
		default:
		{
			ReportData(182,0);
			break;
		}
		}

		diag_req_read_state = 0;
		Incoming_data = "";
		vbitClear(GBState[88] , socket_received);

		debug(" Diagnostic Request too short received, ");

		break;} default: {

		Incoming_data.toCharArray(char_array, str_len);

		x = char_array[diag_req_read_state];

		switch(x)
		{
		case 64:
		{
			microtime[delay_requesttimeout] = realmicrotime;

			diag_req_read_state = diag_req_read_state + 1;

			ActiveDiagSession = char_array[diag_req_read_state];

			switch(DiagSessionCheck(ActiveDiagSession))
			{
			case 0:
			{

				diag_req_read_state = 0;
				Incoming_data = "";
				vbitClear(GBState[88] , socket_received);

				ReportData(0,64);
				debug("requested diagnostic session is invalid");
				debug(char_array[diag_req_read_state]);
				break;
			}
			default:
			{
				diag_req_read_state = diag_req_read_state + 1;

				debug("diag_req_read_state = 2; session received :");

				ActiveDiagService = char_array[diag_req_read_state]-48;

				switch(DiagServiceCheck(ActiveDiagService))
				{
				case 0:
				{
					diag_req_read_state = 0;
					Incoming_data = "";
					vbitClear(GBState[88] , socket_received);

					ReportData(0,63);
					debug("requested diagnostic service is invalid");
					debug(char_array[diag_req_read_state]);
					break;
				}
				default:
				{
					diag_req_read_state = diag_req_read_state + 1;
					debug("diag service received");

					switch(char_array[diag_req_read_state])
					{
					case 36:
					{
						str_buff_union += "Session - ";
						str_buff_union += char(ActiveDiagSession);
						str_buff_union += "\\nService - ";
						str_buff_union += ActiveDiagService;
						str_buff_union += "\\nData - ";
						str_buff_union += DiagData;
						ReportData(0,0);

						diag_req_read_state = diag_req_read_state + 1;
						vbitSet(GBState[89] , diagreqreadcap);
						break;
					}
					case NULL:
					{
						diag_req_read_state = 0;
						Incoming_data = "";
						vbitClear(GBState[88] , socket_received);

						ReportData(0,63);
						debug("incomplete diag request after receiving service");
						debug(char_array[diag_req_read_state]);
						break;
					}
					default:
					{

						while(DiagValueCheck(char_array[diag_req_read_state]))
						{
							  buf[idx] = char_array[diag_req_read_state];
							  idx++;
							  diag_req_read_state  = diag_req_read_state + 1;
							  debug(" diagdata receiving... ");
						}

						switch(char_array[diag_req_read_state])
						{
						case 36:
						{
							debug(" data buff--");
							debug(buf[0]);debug(buf[1]);debug(buf[2]);debug(buf[3]);
							DiagData = atoi(buf);
							memset(buf, 0, buf_len);
							idx = 0;

							str_buff_union += "Session - ";
							str_buff_union += char(ActiveDiagSession);
							str_buff_union += "\\nService - ";
							str_buff_union += ActiveDiagService;
							str_buff_union += "\\nData - ";
							str_buff_union += DiagData;
							ReportData(0,0);
							vbitSet(GBState[89] , diagreqreadcap);

							diag_req_read_state  = diag_req_read_state + 1;

							debug(" diagdata received successs :");
							break;
						}
						case NULL:
						{
							diag_req_read_state = 0;
							Incoming_data = "";
							vbitClear(GBState[88] , socket_received);

							ReportData(0,69);
							debug(" incomplete Diagnostic data received, ");
							debug(char_array[diag_req_read_state]);
							break;
						}
						default:
						{
							break;
						}
						}

						break;
					}
					}

					break;
				}
				}

				break;
			}
			}


			break;
		}
		case NULL:
		{
			diag_req_read_state = 0;
			Incoming_data = "";
			vbitClear(GBState[88] , socket_received);
			break;
		}
		default:
		{
			diag_req_read_state = 0;
			Incoming_data = "";
			vbitClear(GBState[88] , socket_received);

			ReportData(0,69);
			debug("Invalid Diagnostic Request received, send @ then..");
			debug(char_array[diag_req_read_state]);
			break;
		}
		}

		break;}}

		break;
	}
	}

	#endif
	#endif
	#else

	unsigned char x = Serial.read();

	switch(diag_req_read_state)
	{
	case 0:
	{
		switch(x)
		{
		case 64:
		{
			microtime[delay_requesttimeout] = realmicrotime;
			diag_req_read_state = 1;
			break;
		}
		default:
		{
			ReportData(0,69);
			debug("Invalid Diagnostic Request received, send @ then..");
			break;
		}
		}
		break;
	}

	case 1:
	{
		ActiveDiagSession = x;

		switch(DiagSessionCheck(ActiveDiagSession))
		{
		case 0:
		{

			diag_req_read_state = 0;
			ReportData(0,64);
			debug("requested diagnostic session is invalid");
			break;
		}

		default:
		{
			diag_req_read_state = 2;
			debug("diag_req_read_state = 2; session received :");
			debug(char(ActiveDiagSession));
			debug((ActiveDiagSession));
			debug((x));
			break;
		}
		}

		break;
	}

	case 2:
	{
		ActiveDiagService = x-48;

		switch(DiagServiceCheck(ActiveDiagService))
		{
		case 0:
		{
			diag_req_read_state = 0;
			ReportData(0,63);
			debug("requested diagnostic service is invalid");
			break;
		}

		default:
		{
			diag_req_read_state = 3;
			debug("diag service received");
			debug((ActiveDiagService));
			debug((x));
			break;
		}
		}

		break;
	}

	case 3:
	case 4:
	case 5:
	case 6:
	case 7:
	case 8:
	case 9:
	case 10:
	case 11:
	{
		if(DiagValueCheck(x))
		{
			  buf[idx] = x;
			  idx++;
			  diag_req_read_state  = diag_req_read_state + 1;
			  debug(" diagdata receiving... ");
		}
		else if(x == 36)
		{
			switch(diag_req_read_state)
			{
			case 3:
			{
				debug(" diagdata not applciable here, hence only #b2$ kind of request");
				DiagData = 255;
				break;
			}
			default:
			{
				DiagData = atoi(buf);
				memset(buf, 0, buf_len);
				idx = 0;
				debug(" diagdata received successs :");
				debug(DiagData);
				break;
			}
			}

			diag_req_read_state = 0;

			str_buff_union += "Session - ";
			str_buff_union += char(ActiveDiagSession);
			str_buff_union += "\nService - ";
			str_buff_union += ActiveDiagService;
			str_buff_union += "\nData - ";
			str_buff_union += DiagData;
			ReportData(0,0);

			vbitSet(GBState[89] , diagreqreadcap);
		}
		else
		{
			debug("unknown character received at diagdata  ");
			ReportData(0,72);
			DiagData = 255;
			vbitClear(GBState[89] , diagreqreadcap);
			diag_req_read_state = 0;
		}

		break;
	}
	default:
	{
		diag_req_read_state = 0;
		debug(" diagdata max capacity reach error");
		ReportData(0,73);
		DiagData = 255;
		vbitClear(GBState[89] , diagreqreadcap);
		break;
	}
	}

#endif
}
#ifdef enable_realtime_int
void IRAM_ATTR rt_realtime() {

  portENTER_CRITICAL_ISR(&timerMux);

  //user realtime task begin
  //modify RTbyte based on a condition



  //user realtime task end

  portEXIT_CRITICAL_ISR(&timerMux);

}
#endif
void switchldr_on_im()
{
	switch(bitRead(GBState[81],LDRactive))
	{
	case 0:
	{
		ReportData(157,0);
		vbitSet(GBState[81],LDRactive);
		break;
	}
	default:
	{
		ReportData(158,0);
		vbitClear(GBState[81],LDRactive);
		break;
	}
	}
}

void cyclic_ldr_read()
{
	switch(bitRead(GBState[81],LDRactive))
	{
	case 1:
	{
		ReportData(157,0);
		vbitSet(GBState[81],LDRactive);
		break;
	}
	}
}

void init_cyclic_OTA()
{
#ifdef espwifi
#ifdef Arduino_OTA_cs

	ArduinoOTA
	.onStart([]() {
	  String type;
	  if (ArduinoOTA.getCommand() == U_FLASH)
		type = "sketch";
	  else // U_SPIFFS
		type = "filesystem";

	  // NOTE: if updating SPIFFS this would be the place to unmount SPIFFS using SPIFFS.end()
	  Serial.println("Start updating " + type);
	})
	.onEnd([]() {
	  Serial.println("\nEnd");
	})
	.onProgress([](unsigned int progress, unsigned int total) {
	  Serial.printf("Progress: %u%%\r", (progress / (total / 100)));
	})
	.onError([](ota_error_t error) {
	  Serial.printf("Error[%u]: ", error);
	  if (error == OTA_AUTH_ERROR) Serial.println("Auth Failed");
	  else if (error == OTA_BEGIN_ERROR) Serial.println("Begin Failed");
	  else if (error == OTA_CONNECT_ERROR) Serial.println("Connect Failed");
	  else if (error == OTA_RECEIVE_ERROR) Serial.println("Receive Failed");
	  else if (error == OTA_END_ERROR) Serial.println("End Failed");
	});

	ArduinoOTA.begin();
#else


#endif
#endif
}

void cyclic_OTA()
{
#ifdef espwifi
#ifdef Arduino_OTA_cs
	switch(bitRead(GBState[91] , wificonnected) & bitRead(GBState[94] , OTAenabled)){case 1:{

	ArduinoOTA.handle();

	break;}default:{ break;}}
#else

#endif
#endif
}
void SD_OTA_begin_cyclic()
{
	switch(bitRead(GBState[94] , firmwareupdate) | bitRead(GBState[94] , firmwarerollback))
	{
	case 1:

		vbitClear(GBState[94] , firmwareupdate);

		if(!bitRead(GBState[82],SDinitialized))
		{
			str_buff_union = err1;
			ReportData(0,0);
		}
		else
		{
			File updateBin;

			switch(bitRead(GBState[94] , firmwarerollback))
			{
			case 1:
				updateBin = SD.open("/EXPB.bin");
				break;
			default:
				updateBin = SD.open("/EXP.bin");
				break;
			}

			   if (updateBin)
			   {
			      if(updateBin.isDirectory())
			      {
			         debug("Error, update.bin is not a file");
			         ReportData(0,125);
			         updateBin.close();
			         return;
			      }

			      size_t updateSize = updateBin.size();

			      if (updateSize > 0)
			      {
			    	 Serial.println("Starting SW update from SD");

			    	 disble_core1_watchdog_implicit();

			         switch(performUpdate(updateBin, updateSize))
			         {
			         case 0:break;
			         case 1:

			 			switch(bitRead(GBState[94] , firmwarerollback))
			 			{
			 			case 0:

				        	 str_buff_union = "EXP rename";

						      if (SD.rename("/EXP.bin", "/EXP0.bin"))
						      {
						    	 // ReportData(303,0);
						    	  str_buff_union += "d";
						      }
						      else
						      {
						    	//  ReportData(0,130);
						    	  str_buff_union += "error";
						      }

						      firmware_version_logger_read(1);
						      poweron_count_logger(1);
			 				break;
			 			}

					      str_buff_union += "..Restarting..";
					      Serial.println(str_buff_union);

					      updateBin.close();

					      delay(100);
					      ESP.restart();
			        	 break;
			         }
			      }
			      else
			      {
			    	  ReportData(0,126);
			    	  debug("Error, file is empty");
			      }

			      updateBin.close();
			   }
			   else
			   {
				   debug("Could not load update.bin from sd root");
				   ReportData(0,127);
			   }
		}
		vbitClear(GBState[94] , firmwarerollback);
		break;
	}
}

boolean performUpdate(Stream &updateSource, size_t updateSize)
{
   boolean sts = 0;

   if (Update.begin(updateSize))
   {
      size_t written = Update.writeStream(updateSource);

      if (written == updateSize)
      {
    	  Serial.println("Written : " + String(written) + " successfully");
      }
      else
      {
    	  Serial.println("Written only : " + String(written) + "/" + String(updateSize) + ". Retry?");
      }
      if (Update.end())
      {
    	 debug("OTA done!");

    	 str_buff_union = "SW update ";

         if (Update.isFinished())
         {
        	 str_buff_union += "Success";
        	 sts =1;
         }
         else
         {
        	 str_buff_union += "Failed";
        	 ReportData(0,129);
         }

         Serial.println(str_buff_union);

      }
      else
      {
    	  str_buff_union = "Error Occurred. Error #: " + String(Update.getError());
    	  Serial.println(str_buff_union);
    	  ReportData(0,0);
    	  ReportData(0,129);
      }

   }
   else
   {
      debug("Not enough space to begin OTA");
      ReportData(0,128);
   }

   return sts;
}

void SD_OTA_initialise(boolean roll)
{
	boolean critical = 0;

	debug("check for any critical process...");
	for(int i = 66 ; i < 79	; i++)
	{
		critical |= bitRead(GBState[i] , 6);
	}

	if(critical == 1)
	{
		debug("critical process activ...");
		vbitClear(GBState[94] , firmwareupdate);
		ReportData(0,134);
	}
	else
	{
		switch(bitRead(GBState[94] , firmwareupdate) | bitRead(GBState[94] , firmwarerollback))
		{
		case 1:
			ReportData(0,133);
			break;
		case 0:
			ReportData(306,0);
			if(roll)
			{
				vbitSet(GBState[94] , firmwarerollback);
				ReportData(307,0);
			}
			else
			{
				vbitSet(GBState[94] , firmwareupdate);
				ReportData(301,0);
			}
			break;
		}
	}
}
boolean validatepinbusystate(unsigned char pin)
{
	switch( (bitRead( GBState[pin-1] , 5 )) )
	{
	case 0:
	{
		return 0;
	}
	default:
	{
		return 1;
	}
	}
}

boolean validatepinbusystateall()
{
	for(unsigned char i = 0; i < 41; i++)
	{
		str_buff_union += "pin";

		switch(i>24)
		{
		case 0:
		{
			str_buff_union += "_io ";
			str_buff_union += gpx0[i];
			break;
		}
		default:
		{
			switch(i>32)
			{
			case 0:
			{
				str_buff_union += "_20 ";
				str_buff_union += (i - 25);
				break;
			}
			default:
			{
				str_buff_union += "_27 ";
				str_buff_union += (i - 25 - 8);
				break;
			}
			}
			break;
		}
		}

		switch( (bitRead( GBState[i] , 5 )) )
		{
		case 0:
		{
			str_buff_union += " -free";
			break;
		}
		default:
		{
			str_buff_union += " -busy";
			break;
		}
		}

		str_buff_union += "\\n";
	}

	ReportData(0,0);
//	LogData(0,0);
}
void vpinmode(unsigned char pin , boolean mode)
{
	switch(validatepinbusy(pin) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,102);
		pin_reporter_implicit(pin);
		return;
	}
	}

	switch(validategpxmodeset(pin))
	{
	case 1:
	{
		switch(validategpxmodeforset(pin,mode))
		{
		case 0:
		{
			ReportData(0,101);
			pin_reporter_implicit(pin);
			return;
		}
		}
		break;
	}
	}

	switch(mode)
	{
	case xINPUT:
	{
		switch(setgpxpinmodein(pin))
		{
		case 0:
		{
			ReportData(0,100);
			break;
		}
		default:
		{
			vbitClear( GBState[pin-1] , 3 );
			vbitSet( GBState[pin-1] , 2 );
			ReportData(139,0);
			break;
		}
		}
		break;
	}
	case xOUTPUT:
	{
		switch(setgpxpinmodeout(pin))
		{
		case 0:
		{
			ReportData(0,99);
			break;
		}
		default:
		{
			vbitSet( GBState[pin-1] , 3 );
			vbitSet( GBState[pin-1] , 2 );
			ReportData(138,0);
			break;
		}
		}
		break;
	}
	}
	pin_reporter_implicit(pin);
}

boolean setgpxpinmodeout(unsigned char pin)
{
	switch(pin)
	{
	case 22:
	case 23:
	case 24:
	case 25:
	{
		return 0;
	}
	}

	switch( pin>25 )
	{
	case 0:
	{
		pinMode(gpx0[pin-1],OUTPUT);
		return 1;
	}
	default:
	{
/*		switch( pin>33 )
		{
		case 0:
		{
			gx1.pinMode(gpx1[pin-1 -25],OUTPUT);
			return 1;
		}
		default:
		{
			gx2.pinMode(gpx1[pin-1 -25],OUTPUT);
			return 1;
		}
		}*/
		return 1;
	}
	}
}

boolean setgpxpinmodein(unsigned char pin)
{
	switch( pin>25 )
	{
	case 0:
	{
		pinMode(gpx0[pin-1],INPUT);
		return 1;
	}
	default:
	{
		vdigitalwrite(pin,1);
/*		switch( pin>33 )
		{
		case 0:
		{
			gx1.pinMode(gpx1[pin-1 -25],INPUT);
			return 1;
		}
		default:
		{
			gx2.pinMode(gpx1[pin-1 -25],INPUT);
			return 1;
		}
		}*/
		return 1;
	}
	}
}

void setgpxpinmodesetboolin(unsigned char pin)
{
	vbitClear( GBState[pin-1] , 3 );
	vbitSet( GBState[pin-1] , 2 );
}

void setgpxpinmodesetboolout(unsigned char pin)
{
	vbitSet( GBState[pin-1] , 3 );
	vbitSet( GBState[pin-1] , 2 );
}

void pin_reporter_implicit(unsigned char pin)
{
	str_buff_union ="pin--";
	str_buff_union += pin;
	ReportData(0,0);
}

void getgpxmodestatusall()
{
	for(unsigned char i = 0; i < 41; i++)
	{
		str_buff_union += "pin";

		switch(bitRead( GBState[i] , 2 ))
		{
		case 0:
		{
			switch(i>24)
			{
			case 0:
			{
				str_buff_union += "_io ";
				str_buff_union += gpx0[i];
				break;
			}
			default:
			{
				switch(i>32)
				{
				case 0:
				{
					str_buff_union += "_20 ";
					str_buff_union += (i - 25);
					break;
				}
				default:
				{
					str_buff_union += "_27 ";
					str_buff_union += (i - 25 - 8);
					break;
				}
				}
				break;
			}
			}
			str_buff_union += "mode not set\\n";
			break;
		}
		default:
		{
			switch(i>24)
			{
			case 0:
			{
				str_buff_union += "_io ";
				str_buff_union += gpx0[i];
				break;
			}
			default:
			{
				switch(i>32)
				{
				case 0:
				{
					str_buff_union += "_20 ";
					str_buff_union += (i - 25);
					break;
				}
				default:
				{
					str_buff_union += "_27 ";
					str_buff_union += (i - 25 - 8);
					break;
				}
				}
				break;
			}
			}

			str_buff_union += "mode set = ";

			switch(bitRead( GBState[i] , 3 ))
			{
			case 0:
			{
				str_buff_union += "in";
				break;
			}
			default:
			{
				str_buff_union += "out";
				break;
			}
			}

			str_buff_union += "put\\n";

			break;
		}
		}
	}

	ReportData(0,0);
//	LogData(0,0);
}

void setgpxmodeforprecalall()
{
	for(unsigned char i = 0; i < 41; i++)
	{
		switch(bitRead( GBState[i] , 2 ))
		{
		case 0:
		{
			break;
		}
		default:
		{
			vbitClear( GBState[i] , 2 );

			switch(bitRead( GBState[i] , 3 ))
			{
			case 0:
			{
				vpinmode(i,xINPUT);
				break;
			}
			default:
			{
				vpinmode(i,xOUTPUT);
				break;
			}
			}
			break;
		}
		}
	}

	ReportData(76,0);
}
boolean vdigitalread(unsigned char pin)
{
	boolean status = 1;

	switch(validategpxmodeset(pin))
	{
	case 0:
	{
		status = 1;
		break;
	}
	default:
	{
		switch(validategpxmode(pin))
		{
		case 1:
		{
			status = 1;
			break;
		}
		default:
		{
			switch(readinputforpin(pin))
			{
			case 0:
			{
				vbitClear( GBState[pin-1] , 6 );
				status = 0;
				break;
			}
			default:
			{
				vbitSet( GBState[pin-1] , 6 );
				status = 1;
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}
	return status;
}

boolean readinputforpin(unsigned pin)
{

	switch( pin>25 )
	{
	case 0:
	{
		return digitalRead(gpx0[pin-1]);
	}
	default:
	{
		switch( pin>33 )
		{
		case 0:
		{
			if(!bitRead(GBState[85] , gpexpander1initialized))
			{
				return 1;
			}

			pin = (pin-1 -25);
			boolean gb1 = 1;

			switch(bitRead(GBState[82] , iicbusbusy))
			{
			case 0:
			{
				vbitSet(GBState[82] , iicbusbusy);
				gb1 = gx1.read(pin);
				vbitClear(GBState[82] , iicbusbusy);
				return gb1;
			}
			default:
			{
				return 1;
			}
			}
			return 1;
		}
		default:
		{

			if(!bitRead(GBState[86] , gpexpander2initialized))
			{
				return 1;
			}

			pin = (pin-1 -33);
			boolean gb2 = 1;

			switch(bitRead(GBState[82] , iicbusbusy))
			{
			case 0:
			{
				vbitSet(GBState[82] , iicbusbusy);
				gb2 = gx2.read(pin);
				vbitClear(GBState[82] , iicbusbusy);
				return gb2;
			}
			default:
			{
				return 1;
			}
			}
			return 1;
		}
		}
		return 1;
	}
	}
}
void init_reset_gpx_pin_to_low()
{
	switch(bitRead(GBState[85] , gpexpander1initialized))
	{
	case 0:
	{
		break;
	}
	default:
	{
		ReportData(143,0);

		for(int i = 26;i < 34; i++)
		{
			vdigitalwrite(i,0);
		}
		break;
	}
	}

	switch(bitRead(GBState[86] , gpexpander2initialized))
	{
	case 0:
	{
		break;
	}
	default:
	{
		ReportData(144,0);

		for(int i = 34;i < 42; i++)
		{
			vdigitalwrite(i,0);
		}
		break;
	}
	}
}
boolean settestpin_im(unsigned char pin,boolean mode)
{
	boolean s = 0;

	switch(validatepinontest(pin) | (DiagData == 0))
	{
	case 1:
	{
		s =1;
		ReportData(0,109);
		microtime[delay_pin_test_timer] = realmicrotime;
		break;
	}
	default: {

	switch(validatepinbusy(pin) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,102);
		pin_reporter_implicit(pin);
		vbitClear(GBState[pin -1] , 7);
		break;
	}
	default:
	{
		vpinmode(pin,mode);
		vbitSet(GBState[pin -1] , 7);
		vbitSet(GBState[pin -1] , 5);
		microtime[delay_pin_test_timer] = realmicrotime;
		s =1;
		break;
	}
	}

	break; }}

	return s;
}

void releasetestpin_im(unsigned char pin)
{
	switch(validatepinontest(pin))
	{
	case 0:
	{
		ReportData(0,110);
		pin_reporter_implicit(pin);
		break;
	}
	default: {

		vbitClear(GBState[pin -1] , 7);
		vbitClear(GBState[pin -1] , 5);

		switch(timerpin > 25)
		{
		case 0:
		{
		vpinmode(pin,xINPUT);
		break;
		}}

	break; }}
}

void cyclic_testpin_iotest()
{
	for(int i = 0 ; i< 41 ; i++)
	{
		switch(bitRead( GBState[i] , 7 ))
		{
		case 1:
		{
			unsigned char p = i+1;

			switch( VirtualDelay( delay_pin_test_timer , testpintimer ) )
			{

			case TRUE: {

			releasetestpin_im(p);
			ReportData(166,0);

			break; }

			default: {

				switch(validategpxmode(p))
				{
				case 1:{

				toggle_pinout(p);

				switch(bitRead( GBState[p-1] , 4))
				{
				case 1:
				{
					ReportData(164,0);
					break;
				}
				default:
				{
					ReportData(165,0);
					break;
				}
				}

				break;}
				default:{

				switch(vdigitalread(p))
				{
				case 0:
				{
					ReportData(162,0);
					break;
				}
				default:
				{
					ReportData(163,0);
					break;
				}
				}

				break;}
				}

				pin_reporter_implicit(p);

			break; }
			}

			break;
		}
		}
	}
}

void cyclic_timer_pin()
{
	switch(bitRead(GBState[94] , tmppinenabled))
	{
	case 1:
	{
		switch( VirtualDelaySeconds( pin_timer , timerpin_time) )
		{
			case 1:
			{
				vdigitalwrite(timerpin,0);
				vbitClear(GBState[94] , tmppinenabled);
				vbitClear(GBState[timerpin - 1] , 5);
				switch(timerpin > 25)
				{
				case 0:
				{
					vpinmode(timerpin,xINPUT);
					break;
				}
				}
				break;
			}
		}
		break;
	}
	}
}
void vdigitalwrite(unsigned char pin, boolean state)
{
	switch( bitRead( GBState[90] , sharedrespinwrite )) {case 0: {

	vbitSet(GBState[90] , sharedrespinwrite);

	switch(validategpxmodeset(pin))
	{
	case 0:
	{
		break;
	}
	default:
	{
		switch(validategpxmode(pin))
		{
		case 0:
		{
			break;
		}
		default:
		{
			switch(validategpxstate(pin,state))
			{
			case 0:
			{
				break;
			}
			default:
			{
				switch(writeoutputforpin(pin , state))
				{
				case 0:
				{
					switch(pin>25)
					{
					case 0:
					{
						break;
					}
					default:
					{
						pin_write_pending_iic(pin , state);
						break;
					}
					}
					break;
				}
				default:
				{
					updatepinoutstate(pin,state);
					break;
				}
				}
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}

	vbitClear(GBState[90] , sharedrespinwrite);

	break;}

	default:
	{
		pin_write_pending_iic(pin , state);
		break;
	}
	}
}

boolean writeoutputforpin(unsigned char pin, boolean state)
{
	boolean status = 0;

	switch(pin)
	{
	case 1:
	case 3:
	case 5:
	case 12:
	case 13:
	case 14:
	case 15:
	case 16:
	case 22:
	case 23:
	case 24:
	case 25:
	{
		ReportData(0,103);
		d_requestpermanentidlemode_implicit();
		break;
	}
	default:
	{
		switch( pin>25 )
		{
		case 0:
		{
			digitalWrite(gpx0[pin-1],state);
			status = 1;
			break;
		}
		default:
		{
			switch( pin>33 )
			{
			case 0:
			{
				switch(bitRead(GBState[85] , gpexpander1initialized))
				{
				case 0:
				{
					break;
				}
				default:
				{
					pin = (pin-1 -25);

					switch(bitRead(GBState[82] , iicbusbusy))
					{
					case 0:
					{
						vbitSet(GBState[82] , iicbusbusy);
						gx1.write(pin,state);
						vbitClear(GBState[82] , iicbusbusy);
						status = 1;
						break;
					}
					default:
					{
						break;
					}
					}
					break;
				}
				}
				break;
			}
			default:
			{
				switch(bitRead(GBState[86] , gpexpander2initialized))
				{
				case 0:
				{
					break;
				}
				default:
				{
					pin = (pin-1 -33);

					switch(bitRead(GBState[82] , iicbusbusy))
					{
					case 0:
					{
						vbitSet(GBState[82] , iicbusbusy);
						gx2.write(pin,state);
						vbitClear(GBState[82] , iicbusbusy);
						status = 1;
						break;
					}
					default:
					{
						break;
					}
					}
					break;
				}
				}
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}
	return status;
}

void setpinboolstate(unsigned char pin , boolean state)
{
	switch(state)
	{
	case 0:
	{
		vbitClear( GBState[pin-1] , 4 );
		return;
	}
	default:
	{
		vbitSet( GBState[pin-1] , 4 );
		return;
	}
	}
}
void cyclic_pin_write_retry_iic()
{
	switch(gpx_write_pending_bits)
	{
	case 0:
	{
		break;
	}
	default:
	{
		for(int i = 0; i < 16 ; i++)
		{
			switch(bitRead(gpx_write_pending_bits , i))
			{
			case 1:
			{
					unsigned char pin = (i+26);
					vdigitalwrite(pin , (bitRead(gpx_write_pending_state , i)) );
					vbitClear(gpx_write_pending_bits , i);
					break;
			}
			}
		}
		break;
	}
	}
}

void pin_write_pending_iic(unsigned char pin , boolean state)
{
	pin = pin-26;

	vbitSet(gpx_write_pending_bits , pin);

	switch(state)
	{
	case 0:
	{
		vbitClear(gpx_write_pending_state , pin);
		break;
	}
	default:
	{
		vbitSet(gpx_write_pending_state , pin);
		break;
	}
	}
}
void a_activatesoftlock()
{
	vbitSet(GBState[90] , MCUsoftlock);
	ReportData(77,0);
	debug(" MCU soft lock activated successfully");
}

void a_readboolstates()
{
	ReportData(78,0);
	debug("Reading current active GBstates from core 1");

	str_buff_union = "[\\n";

	for(int i= 0; i < 100 ; i++)
	{
		str_buff_union += i;
		str_buff_union += " - ";
		str_buff_union += String(GBState[i],HEX);
		str_buff_union += "\\n";
	}

	str_buff_union += "]\\n";
	ReportData(0,0);
}

void a_selectboolstate()
{
	if(!diagboolvarcheck(DiagData))
	{
		ReportData(0,70);
		return;
	}

	ReportData(79,0);
	debug("request to select GB state for updation");

	str_buff_union = "GB - ";
	str_buff_union += DiagData;
	diagboolvariable = DiagData;
	ReportData(0,0);
}

void a_updateboolstate()
{
	if(!diagboolvarcheck(diagboolvariable))
	{
		ReportData(0,70);
		return;
	}

	if(!diagboolvalcheck(DiagData))
	{
		ReportData(0,71);
		return;
	}

	debug("processing to update selected GBstate");
	ReportData(80,0);

	str_buff_union = "GB - ";
	str_buff_union += diagboolvariable;
	str_buff_union += "set as - ";
	str_buff_union += String(DiagData,HEX);
	GBState[diagboolvariable] = DiagData;
	ReportData(0,0);
}

void a_requesttimeout()
{
	if(bitRead(GBState[92] , requesttimeout))
	{
		debug("Diagnostic request timeout disabled success");
		ReportData(82,0);
	}
	else
	{
		debug("Diagnostic request timeout en success");
		ReportData(81,0);
	}

	vbitToggle(GBState[92] , requesttimeout);
}

void a_requestruntimecore0()
{
	ReportData(97,0);
	vbitSet( GBState[88] , getruntimecore0 );
}

void a_requestruntimecore1()
{
	ReportData(98,0);
	vbitSet( GBState[89] , getruntimecore1 );
}

void a_freeheapmemory_implicit()
{
	ReportData(99,0);
	str_buff_union = "Heap: ";
	str_buff_union += ESP.getFreeHeap();
	str_buff_union += " bytes";
	ReportData(0,0);
}

void a_requesttempidlemode_implicit()
{
	if(bitRead(GBState[88] , MCUIdle))
	{
		debug("Diagnostic request normal");
		vbitClear(GBState[93] ,MCUIdletemporary);
		vbitClear(GBState[88] , MCUIdle);
		ReportData(101,0);
	}
	else
	{
		debug("Diagnostic request idle");
		vbitSet(GBState[93] ,MCUIdletemporary);
		vbitSet(GBState[88] , MCUIdle);
		microtime[delay_idletimeout] = realmicrotime;
		ReportData(100,0);
	}
}

void a_mcupowerontime_im()
{
	ReportData(108,0);

	unsigned long seconds = (esp_timer_get_time()/1000000);
	get_mcu_converted_time(seconds);
	debug("here report power on time till now");
	ReportData(0,0);
}
void b_ondemandtimer()
{
	if(bitRead(GBState[92] , timertimer))
	{
		ReportData(110,0);
		debug("timer end");
		mcu_timer_timer(0);
		ReportData(0,0);
		vbitClear(GBState[92] ,timertimer);
	}
	else
	{
		ReportData(109,0);
		debug("timer start");
		vbitSet(GBState[92] ,timertimer);
		mcu_timer_timer(1);
	}

}

void b_resetmcu_implicit()
{
	boolean critical = 0;

	debug("check for any critical process...");
	for(int i = 66 ; i < 79	; i++)
	{
		critical |= bitRead(GBState[i] , 6);
	}

	if(critical == 1)
	{
		debug("critical process activ...");
		ReportData(0,77);
		ReportData(112,0);
		vbitSet(GBState[93] ,autoresetmcu);
		microtime[delay_softresettimer] = realmicrotime;
		return;
	}

	debug("restarting...");
	ReportData(111,0);
	disble_core1_watchdog_implicit();
	delay(250);
	ESP.restart();
	debug("this should never be printed");
}

void b_enter_reprogramming_implicit()
{
	poweron_count_logger(1);
	ReportData(120,0);
}

void b_readclocktime_im()
{
	String time = "";
	ReportData(122,0);

	if(b_getclocktime_implicit(&time))
	{
		str_buff_union = time;
		ReportData(0,0);
	}
	else
	{
		debug("ntp time fail");
		ReportData(0,90);
	}
}

void b_readmculifetime_implicit()
{
	ReportData(123,0);

	str_buff_union += "[ ";
	str_buff_union += lifetime_Days;
	str_buff_union += " Days - ";
	str_buff_union += lifetime_Hours;
	str_buff_union += " Hours - ";
	str_buff_union += lifetime_Minutes;
	str_buff_union += " Minutes ]";

	ReportData(0,0);
}

void b_readmcupoweroncount()
{
	unsigned long poc;

	if(get_poweroncount_implicit(&poc))
	{
		ReportData(125,0);
		str_buff_union = String(poc);
		ReportData(0,0);
	}
	else
	{
		ReportData(0,92);
	}
}

void b_savecurrentcalibration()
{
	ReportData(126,0);

	if(!SaveCaliberatonAll_implicit())
	{
		ReportData(0,93);
	}
}

void b_readlogdata_implicit()
{
	if(!bitRead(GBState[82],SDinitialized))
	{
		str_buff_union = err1;
		ReportData(0,0);
		return;
	}

	ReportData(127,0);

	disabledatalogging_temp_implicit();

	File flashfile;

	flashfile = SD.open("/LOG.txt");
	if(!flashfile)
	{
		ReportData(0,94);
		debug("unable to open LOG file");
		return;
	}

	  while(flashfile.available()){

		  str_buff_union +=flashfile.read();
	  }
	flashfile.close();
	ReportData(0,0);
	ReportData(128,0);
	clear_memory_aftertimeout_implicit();
}

void b_clearbuffermemory_implicit()
{
	ReportData(130,0);
	ReportData(131,0);
	a_freeheapmemory_implicit();

	for(int i = 0 ; i < 25 ; i++)
	{
		string_buffer[i] = "";
	}

	str_buff_union = "";

	ReportData(132,0);
	a_freeheapmemory_implicit();
	ReportData(133,0);
}


void b_getboolstatefromcore0_implicit()
{
	vbitSet(GBState[83],quickstatedebug);
}

void b_enableOTAprog()
{
#ifdef Arduino_OTA_cs
	switch(bitRead(GBState[94] , OTAenabled)){case 1:{

		vbitClear(GBState[94] , OTAenabled);
		ReportData(192,0);

	break;}default:{

		vbitSet(GBState[94] , OTAenabled);
		ReportData(191,0);

	break;}}
#else
	ReportData(0,135);
#endif
}
void setpin_blink()
{
	switch(validatepinbusy(DiagData) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,97);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vpinmode(DiagData,xOUTPUT);

	vbitSet(GBState[DiagData -1],0);
	vbitSet(GBState[DiagData -1],5);

	ReportData(136,0);
	pin_reporter_implicit(DiagData);
}

void resetpin_blink()
{
	switch(validatepinonblink(DiagData) & (DiagData != 0))
	{
	case 0:
	{
		ReportData(0,98);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vbitClear(GBState[DiagData -1],0);
	vbitClear(GBState[DiagData -1],5);

	vpinmode(DiagData,xINPUT);

	ReportData(137,0);
	pin_reporter_implicit(DiagData);
}

void set_blinkrate(unsigned char num)
{
	ReportData(140,0);
	blink_time[num - 1] = DiagData*1000;
	str_buff_union = String(num);
	str_buff_union += " - ";
	str_buff_union += String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}
void d_requestpermanentidlemode_implicit()
{
	if(bitRead(GBState[88] , MCUIdle))
	{
		debug("Diagnostic request normal");
		vbitClear(GBState[93] ,MCUIdletemporary);
		vbitClear(GBState[88] , MCUIdle);
		ReportData(141,0);
	}
	else
	{
		debug("permanent request idle");
		vbitClear(GBState[93] ,MCUIdletemporary);
		vbitSet(GBState[88] , MCUIdle);
		b_getboolstatefromcore0_implicit();
		quick_debug_report_implicit();
		ReportData(0,104);
	}
}

void d_set_blinkrate_all()
{
	ReportData(142,0);
	for(int i=0; i<8 ; i++)
	{
	set_blinkrate(i);
	}
}

void d_startpwm_on_pin()
{
	switch(validatepinbusy(DiagData) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,106);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vpinmode(DiagData,xOUTPUT);

	vbitSet(GBState[DiagData -1],1);
	vbitSet(GBState[DiagData -1],5);

	ReportData(145,0);
	pin_reporter_implicit(DiagData);
}

void d_stoppwm_on_pin()
{
	switch(validatepinonpwm(DiagData))
	{
	case 0:
	{
		ReportData(0,107);
		pin_reporter_implicit(DiagData);
		return;
	}
	}

	vbitClear(GBState[DiagData -1],1);
	vbitClear(GBState[DiagData -1],5);

	vpinmode(DiagData,xINPUT);

	ReportData(154,0);
	pin_reporter_implicit(DiagData);
}

void d_set_pwm_time_all()
{
	ReportData(146,0);
	ReportData(147,0);
	ReportData(148,0);

	pwm_timer[0] = 20000;
	pwm_timer[1] = 100000;
	pwm_timer[2] = 100000;
	pwm_timer[3] = 20000;
	pwm_timer[4] = 8000000;
}

void pwm_un()
{
	ReportData(149,0);
	pwm_timer[0] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_dn()
{
	ReportData(150,0);
	pwm_timer[1] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_us()
{
	ReportData(151,0);
	pwm_timer[2] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_ds()
{
	ReportData(152,0);
	pwm_timer[3] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}

void pwm_ss()
{
	ReportData(152,0);
	pwm_timer[4] = DiagData*1000;
	str_buff_union = String(DiagData);
	str_buff_union += " ms";
	ReportData(0,0);
}
void e_connect_wifi_implicit(unsigned char wifi)
{
#ifdef espwifi

	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	switch(wifi_blue_value != wifi){case 1:{

		wifi_blue_value = wifi;
		WiFi.disconnect();
		vbitClear(GBState[91] , wificonnected);

	break;}default:{ break;}}

	break;}default:{

		wifi_blue_value = wifi;
		WiFi.disconnect();
		vbitClear(GBState[91] , wificonnected);

	break;}}

#else
	ReportData(0,105);
#endif
}

void e_disconnect_wifi_implicit_temp()
{
#ifdef espwifi
	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	WiFi.disconnect();
	ReportData(161,0);

	break;} default:{

	ReportData(0,108);

	break;}}

	vbitClear(GBState[91] , wificonnected);
#else
	ReportData(0,105);
#endif
}

void e_update_webpage()
{
	ReportData(181,0);

	if(!bitRead(GBState[82],SDinitialized))
	{
		return;
	}

	boolean st = 0;
	File ffs,ffd;

	ffs = SD.open("/TEMPST.txt");

	if(!ffs)
	{
		ReportData(0,118);
		debug("unable to open TEMPST file");
	}
	else if((ffs.size()) < 5)
	{
		debug(" TEMPST file empty");
	}
	else
	{
		ffd = SD.open("/WEB1.html",FILE_WRITE);

		if(!ffd)
		{
			debug("unable to open WEB1 file");
		}
		else
		{
			st = 1;

			while(ffs.available())
			{
				if(!ffd.print(ffs.read()))
				{
					ffs.close();
					ffd.close();
					st = 0;
					break;
				}
			}
		}
	}

	if(st == 1)
	{
		ReportData(180,0);
	}
	else
	{
		ReportData(0,117);
	}
}

void e_readtempst_data()
{
	ReportData(183,0);

	File fx;

	fx = SD.open("/TEMPST.txt");

	switch(!fx)
	{
	case 0:
		vbitSet( GBState[84] , SDbusy );
		while(fx.available())
		{
			str_buff_union += char(fx.read());
		}
		vbitClear( GBState[84] , SDbusy );
		fx.close();

		ReportData(0,0);
		ReportData(184,0);
		break;
	default:
		ReportSDfileError(TEMPST,0);
		break;
	}
}

void e_getclockspeed()
{
	uint32_t Freq = 0;

	ReportData(185,0);

	Freq = getCpuFrequencyMhz();

	str_buff_union += String(Freq);
	str_buff_union += " MHz";
	ReportData(0,0);

	ReportData(186,0);

	Freq = getXtalFrequencyMhz();

	str_buff_union += String(Freq);
	str_buff_union += " MHz";
	ReportData(0,0);

	ReportData(187,0);

	Freq = getApbFrequency();

	str_buff_union += String(Freq);
	str_buff_union += " Hz";
	ReportData(0,0);
}

void e_getSDfiles()
{
	ReportData(188,0);

	switch( bitRead(GBState[82],SDinitialized)) {case 0: {

		str_buff_union = err1;
		ReportData(0,0);
		break;
	}
	default:
	{
		watchdog_timer_core1 = 0;//resetting watchdog
		vbitSet( GBState[84] , SDbusy );
		listDir(SD, "/", 0);
		vbitClear( GBState[84] , SDbusy );
		break;
	}
	}
}

void e_enableclock()
{
	switch( bitRead(GBState[94],clockenabled)) {case 0: {

		ReportData(193,0);
		vbitSet(GBState[94],clockenabled);
		break;
	}
	default:
	{
		vbitClear(GBState[94],clockenabled);
		ReportData(194,0);
		break;
	}
	}
}

void settestpin_req_im(boolean m)
{
	if(m)
	{
		ReportData(167,0);
	}
	else
	{
		ReportData(168,0);
	}

	if(settestpin_im(DiagData , m))
	{
		ReportData(169,0);
		microtime[delay_pin_test_timer] = realmicrotime;
	}
	else
	{
		ReportData(170,0);
	}
}

void releasetestpin_req_im()
{
	ReportData(171,0);

	releasetestpin_im(DiagData);
}

void timerbasedpin()
{
	switch(validatepinbusy(DiagData) | (DiagData == 0))
	{
	case 1:
	{
		ReportData(0,102);
		pin_reporter_implicit(DiagData);
		break;
	}
	default:
	{
		timerpin = DiagData;
		ReportData(195,0);
		pin_reporter_implicit(timerpin);
		vpinmode(timerpin,xOUTPUT);
		vdigitalwrite(timerpin,1);
		vbitSet(GBState[timerpin - 1] , 5);
		microtime[pin_timer] = realmicrotime;
		vbitSet(GBState[94] , tmppinenabled);
		break;
	}
	}
}

void settimeforpin()
{
	ReportData(196,0);
	timerpin_time = DiagData;
	str_buff_union = DiagData;
	str_buff_union += " Seconds";
	ReportData(0,0);

}

void g_getpinmodes_all_im()
{
	ReportData(172,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";

		switch( bitRead(GBState[i],3) )
		{
		case 1:
		{
			str_buff_union += "out";
			break;
		}
		default:
		{
			str_buff_union += "in";
			break;
		}
		}

		str_buff_union += "put\\n";
	}

	ReportData(0,0);
}

void g_pin_all_status_im()
{
	ReportData(173,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";
		str_buff_union += "mode ";

		switch( bitRead(GBState[i],2) )
		{
		case 0:
		{
			str_buff_union += "not";
			break;
		}
		default:
		{
			break;
		}
		}

		str_buff_union += "set - ";

		switch( bitRead(GBState[i],3) )
		{
		case 1:
		{
			str_buff_union += "out";
			break;
		}
		default:
		{
			str_buff_union += "in";
			break;
		}
		}

		str_buff_union += "put - ";

		switch( bitRead(GBState[i],5) )
		{
		case 0:
		{
			str_buff_union += "free";
			break;
		}
		default:
		{
			str_buff_union += "busy";
			break;
		}
		}

		str_buff_union += " - ";

		str_buff_union += "instate ";

		switch( bitRead(GBState[i],6) )
		{
		case 1:
		{
			str_buff_union += "high";
			break;
		}
		default:
		{
			str_buff_union += "low";
			break;
		}
		}

		str_buff_union += " - ";

		str_buff_union += "outstate ";

		switch( bitRead(GBState[i],4) )
		{
		case 1:
		{
			str_buff_union += "high";
			break;
		}
		default:
		{
			str_buff_union += "low";
			break;
		}
		}

		str_buff_union += " - ";

		str_buff_union += "on ";

		switch( bitRead(GBState[i],0) )
		{
		case 1:
		{
			str_buff_union += "blink";
			break;
		}
		default:{

			switch( bitRead(GBState[i],1) )
			{
			case 1:
			{
				str_buff_union += "pwm";
				break;
			}
			default:{

				switch( bitRead(GBState[i],7) )
				{
				case 1:
				{
					str_buff_union += "test";
					break;
				}
				default:{

					str_buff_union += "other service";

				break;}
				}

			break;}
			}

		break;}
		}

		str_buff_union += "\\n";
	}

	ReportData(0,0);
}

void g_getpinbusystatus_all_im()
{
	ReportData(174,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";

		switch( bitRead(GBState[i],5) )
		{
		case 1:
		{
			str_buff_union += "busy";
			break;
		}
		default:
		{
			str_buff_union += "free";
			break;
		}
		}

		str_buff_union += "\\n";
	}

	ReportData(0,0);
}

void g_getpinmodeset_all_im()
{
	ReportData(176,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);
		str_buff_union += " -- ";
		str_buff_union += "mode ";

		switch( bitRead(GBState[i],2) )
		{
		case 0:
		{
			str_buff_union += "not";
			break;
		}
		default:
		{
			break;
		}
		}

		str_buff_union += "set\\n";
	}

	ReportData(0,0);
}

void g_getpinservicestatusall_im()
{
	ReportData(177,0);

	for(int i = 0; i< 41; i++)
	{
		unsigned char p = i+1;

		str_buff_union += "pin - ";
		str_buff_union += String(p);

		str_buff_union += " on ";

	switch( bitRead(GBState[i],0) )
	{
	case 1:
	{
		str_buff_union += "blink";
		break;
	}
	default:{

		switch( bitRead(GBState[i],1) )
		{
		case 1:
		{
			str_buff_union += "pwm";
			break;
		}
		default:{

			switch( bitRead(GBState[i],7) )
			{
			case 1:
			{
				str_buff_union += "test";
				break;
			}
			default:{

				str_buff_union += "other service";

			break;}
			}

		break;}
		}

	break;}
	}

	str_buff_union += "\\n";
	}

	ReportData(0,0);
}

void g_ToggleRTcheck()
{
	switch(bitRead(GBState[94] , RTcheckenabled)){
	case 1:
		vbitClear(GBState[94] , RTcheckenabled);
		ReportData(199,0);
		break;
	case 0:
		vbitSet(GBState[94] , RTcheckenabled);
		ReportData(198,0);
		break;
	}
}



















void poweron_count_logger(boolean reset)
{
	unsigned long powcount = 0;
	String dataString ="";
	File fx;

	if(!reset)
	{
		switch(SDprocess(POC,0,&dataString))
		{
		case 1:
			powcount = dataString.toInt();
			powcount = powcount + 1;

			ReportData(134,0);
			str_buff_union = String(powcount);
			ReportData(0,0);

			dataString = String(powcount) + ",,";

			switch(SDprocess(POC,1,&dataString))
			{
			case 1:
				ReportData(115,0);
				break;
			case 0:
				ReportData(0,79);
				break;
			}
			break;
		}
	}
	else
	{
		dataString = "0,,";

		switch(SDprocess(POC,1,&dataString))
		{
		case 1:
			break;
		}
	}
}

void cyclic_flashtimer_logger()// 1 min calls
{
	cyclic_lifetime_timer();

	  String dataString = String(lifetime_Minutes) + ",";
	  dataString     += String(lifetime_Hours) + ",";
	  dataString     += String(lifetime_Days) + ",";

	switch(SDprocess(LTIMER,1,&dataString))
	{
	case 0:
		break;
	}
}

void init_obtain_flashtimer()
{
	String dataString = "";
	unsigned long data;
	File fx;

	fx = SD.open("/LTIMER.txt");

	switch(!fx)
	{
	case 0:
		switch(bitRead( GBState[84] , SDbusy ))
		{
		case 0:
			vbitSet( GBState[84] , SDbusy );
			lifetime_Minutes = (fx.readStringUntil(',')).toInt();
			lifetime_Hours =   (fx.readStringUntil(',')).toInt();
			lifetime_Days =    (fx.readStringUntil(',')).toInt();
			vbitClear( GBState[84] , SDbusy );
			break;
		case 1:
			str_buff_union = err13;
			ReportData(0,0);
			break;
		}

		fx.close();

		ReportData(123,0);

		str_buff_union += "[ ";
		str_buff_union += lifetime_Days;
		str_buff_union += " Days - ";
		str_buff_union += lifetime_Hours;
		str_buff_union += " Hours - ";
		str_buff_union += lifetime_Minutes;
		str_buff_union += " Minutes ]";

		ReportData(0,0);

		ReportData(118,0);
		break;
	default:
		ReportSDfileError(LTIMER,0);
		break;
	}
}
void firmware_version_logger_read(boolean log)
{
	String dataString = "";
	unsigned long powcount;


	switch(SDprocess(firm,0,&dataString))
	{
	case 1:
		ReportData(304,0);
		powcount = dataString.toInt();
		if(!log)
		{
		str_buff_union = String(powcount);
		ReportData(0,0);
		}
		break;
	case 0:
		Serial.println("FIRM open error");
		break;
	}

	if(log)
	{
		powcount = powcount + 1;
		dataString = String(powcount) + ",,";

		switch(SDprocess(firm,1,&dataString))
		{
		case 0:
			Serial.println("FIRM update Error");
			break;
		}
	}
}
void cyclic_logging_disable_timer()
{
	switch( bitRead( GBState[79] , dataloggercyclic ))  {case 0: {
	switch( bitRead( GBState[80] , temploggingdisable))  {case 1: {

		switch( VirtualDelay(delay_loggingdisabletimer , datalogdisabletimeout) )
		{
		case 1:
		{
			vbitSet( GBState[79] , dataloggercyclic );
			vbitClear( GBState[80] , temploggingdisable);
			debug("Data logging to sd enabled successfully");
			ReportData(129,0);
			break;
		}
		}


	break; } default: { break; }}
	break; } default: { break; }}
}

void cyclic_background_data_logger(unsigned char num)
{
	String dataString = "\n";

	switch( bitRead( GBState[79] , dataloggercyclic ))
	{
	case 1:
		if(!b_getclocktime_implicit(&dataString))
		{
		  dataString += "RT Clock missing - " + string_buffer[num];
		}
		else
		{
		  dataString += " - " + string_buffer[num];
		}

		switch(SDprocess(LOG,2,&dataString))
		{
		case 0:
			break;
		}

		break;
	}
}
boolean get_poweroncount_implicit(unsigned long *poc)
{
	boolean st = 0;
	String data = "";

	switch(SDprocess(POC,0,&data))
	{
	case 1:
		*poc = data.toInt();
		st = 1;
		break;
	}
	return st;
}

void disabledatalogging_temp_implicit()
{
	vbitClear( GBState[79] , dataloggercyclic );
	vbitSet( GBState[80] , temploggingdisable);
	microtime[delay_loggingdisabletimer] = realmicrotime;
}

void reset_flashtimer()
{
	String data = "0,0,0,";

	switch(SDprocess(LTIMER,1,&data))
	{
	case 1:
		  lifetime_Minutes = 0;
		  lifetime_Hours = 0;
		  lifetime_Days = 0;

		  ReportData(121,0);
		break;
	}
}

boolean store_tempstring_sd()
{
	boolean st = 0;

	switch(SDprocess(TEMPST,1,&Incoming_data))
	{
	case 1:
		st = 1;
		break;
	}
	return st;
}

void background_data_logger_implicit(String string_b)
{
	String dataString = "\n";

	  if(!b_getclocktime_implicit(&dataString))
	  {
	    dataString += "RT Clock missing - LOG - " + string_b;
	  }
	  else
	  {
	    dataString += " - LOG - " + string_b;
	  }

	switch(SDprocess(LOG,2,&dataString))
	{
	case 1:
		break;
	}
}

boolean store_wifi_num_sd()
{
	boolean status = 0;
	String ss= String(wifi_blue_value)+",";

	switch(SDprocess(WIFI,1,&ss))
	{
	case 1:
		status= 1;
		break;
	}
	  return status;
}

boolean read_wifi_num_sd()
{
	String data = "";
	boolean st = 0;
	switch(SDprocess(WIFI,0,&data))
	{
	case 1:
		wifi_blue_value = data.toInt();
		st = 1;
		break;
	}
	  return st;
}

void ReportSDfileError(e_sd_file x,boolean ow)
{
	str_buff_union = "File ";
	str_buff_union += String(FileOpenErr[x]);

	switch(ow)
	{
	case 0:
		str_buff_union += "Open";
		break;
	default:
		str_buff_union += "Write";
		break;
	}

	str_buff_union += " Failed";
	ReportData(0,0);
}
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


boolean GetSDInfoError(unsigned long info,boolean x)//to get info data only
{
  unsigned long seekpin=0;
  File infofile;
  boolean st = 0;

  switch(bitRead(GBState[82],SDinitialized))
  {
  case 1:
		switch(x)
		{
		case 0:
			infofile = SD.open("/INFO.txt");
			break;
		case 1:
			infofile = SD.open("/ERROR.txt");
			break;
		}

		switch(!infofile)
		{
		case 0:

		    if(info!=1)
		    {
		      seekpin=(info-1)*52;
		    }

		    infofile.seek(seekpin);

		    vbitSet( GBState[84] , SDbusy );
		    string_buffer[reportpending] = infofile.readStringUntil(',');
		    vbitClear( GBState[84] , SDbusy );
		    st = 1;
		    infofile.close();
			break;
		}
	  break;
  }
    return st;
}
void sdmemoryinit()
{
	  if(!SD.begin(5)){

	    vbitClear(GBState[82],SDinitialized);
	    debug("sd is not initialised");
	    return;
	  }

	  uint8_t cardType = SD.cardType();

	  if(cardType == CARD_NONE){

		vbitClear(GBState[82],SDinitialized);

		debug("sd is not conected");
	  }
	  else{

	  vbitSet(GBState[82],SDinitialized);
	  debug(" here now sd is connected and initiaslied");

	  }
	  debug("sd init finished ");
}

void listDir(fs::FS &fs, const char * dirname, uint8_t levels){

	#ifdef espwifi

	switch(bitRead(GBState[91] , wificonnected))
	{
	case 1:
	{
//		client.printf("Listing directory: %s\n", dirname);
		break;
	}
	}
	#endif
	switch( bitRead( GBState[87] , enable_serialuart )) {case 1: {

//	Serial.printf("Listing directory: %s\n", dirname);

	break; } }

  File root = fs.open(dirname);

  if(!root){

	  str_buff_union = "Failed to open directory\\n";
	  ReportData(0,0);
    return;
  }
  if(!root.isDirectory()){

	  str_buff_union = "Not a directory\\n";
	  ReportData(0,0);
    return;
  }

  File file = root.openNextFile();

  while(file)
  {
    if(file.isDirectory()){

    	str_buff_union += "DIR : ";
    	str_buff_union += file.name();
    	ReportData(0,0);

      if(levels){

        listDir(fs, file.name(), levels -1);

      }
    } else {

    	str_buff_union += "FILE: ";
    	str_buff_union += file.name();
    	str_buff_union += " SIZE: ";
    	str_buff_union += file.size();
    	str_buff_union += " bytes";
    	ReportData(0,0);
    }
    file = root.openNextFile();
  }
}

String listFiles(fs::FS &fs, const char * dirname, uint8_t levels,bool ishtml)
{
  String returnText = "";
//  returnText += "Listing files stored on SD";
  File root = fs.open(dirname);

  if(!root)
  {
    returnText += "Failed to open directory";
    return returnText;
  }

  if(!root.isDirectory())
  {
    returnText += "Not a directory";
    return returnText;
  }

  File foundfile = root.openNextFile();

  if (ishtml)
  {
    returnText += "<table><tr><th align='left'>Name</th><th align='left'>Size</th><th></th><th></th></tr>";
  }
  while (foundfile)
  {
    if (ishtml)
    {
      returnText += "<tr align='left'><td>" + String(foundfile.name()) + "</td><td>" + humanReadableSize(foundfile.size()) + "</td>";
      returnText += "<td><button onclick=\"downloadDeleteButton(\'" + String(foundfile.name()) + "\', \'download\')\">Download</button>";
      returnText += "<td><button onclick=\"downloadDeleteButton(\'" + String(foundfile.name()) + "\', \'delete\')\">Delete</button></tr>";
    }

    else
    {
      returnText += "File: " + String(foundfile.name()) + " Size: " + humanReadableSize(foundfile.size()) + "\n";
    }

    foundfile = root.openNextFile();
  }

  if (ishtml)
  {
    returnText += "</table>";
  }

  root.close();
  foundfile.close();
  return returnText;
}

String humanReadableSize(const size_t bytes)
{
  if (bytes < 1024) return String(bytes) + " B";
  else if (bytes < (1024 * 1024)) return String(bytes / 1024.0) + " KB";
  else if (bytes < (1024 * 1024 * 1024)) return String(bytes / 1024.0 / 1024.0) + " MB";
  else return String(bytes / 1024.0 / 1024.0 / 1024.0) + " GB";
}

String processor(const String& var)
{
  if (var == "FIRMWARE")
  {
    return FIRMWARE_VERSION;
  }

  if (var == "FREESPIFFS")
  {
    return humanReadableSize((SD.totalBytes() - SD.usedBytes()));
  }

  if (var == "USEDSPIFFS")
  {
    return humanReadableSize(SD.usedBytes());
  }

  if (var == "TOTALSPIFFS")
  {
    return humanReadableSize(SD.totalBytes());
  }
}
boolean SDprocess(e_sd_file name,unsigned char type,String *data)
{
	boolean st = 0;
	File fx;
	String xx = "/"+ String(Fname[name].Filename) +".txt";

	switch(bitRead(GBState[82],SDinitialized))
	{
		case 1:

			switch(type)
			{
			case 0:
				fx = SD.open(xx);
				break;
			case 1:
				fx = SD.open(xx,FILE_WRITE);
				break;
			case 2:
				fx = SD.open(xx,FILE_APPEND);
				break;
			default:
				vbitSet(GBState[83],CodeDeviated);
				break;
			}

			switch(!fx)
			{
			case 0:
				switch(bitRead( GBState[84] , SDbusy ))
				{
				case 0:

					switch(type)
					{
					case 0:
						vbitSet( GBState[84] , SDbusy );
						*data = fx.readStringUntil(',');
						vbitClear( GBState[84] , SDbusy );
						st = 1;
						break;
					case 1:
					case 2:
						vbitSet( GBState[84] , SDbusy );
						switch(!fx.print(*data))
						{
						case 0:
							st = 1;
							break;
						}
						vbitClear( GBState[84] , SDbusy );
						break;
					default:
						vbitSet(GBState[83],CodeDeviated);
						break;
					}

					break;
				}

				fx.close();
				break;
			}
			break;
	}
	return st;
}
void cyclic_init_start_clock()
{
#ifdef espwifi
	switch(bitRead(GBState[91] , realtimeclock)){case 0:{
	switch(bitRead(GBState[91] , wificonnected)){case 1:{
	switch(bitRead(GBState[94] , clockenabled)){case 1:{

	struct tm timeinfo;

	configTime(gmtOffset_sec, daylightOffset_sec, ntpServer);

	watchdog_timer_core1 = 0;//watchdog resetting

	if(!getLocalTime(&timeinfo)){

	debug("NTP clock initialised and start fails");
	vbitClear(GBState[91] , realtimeclock);

	}
	else{

	Seconds=timeinfo.tm_sec;
	Minutes=timeinfo.tm_min;
	Hours=timeinfo.tm_hour ;
	Days=timeinfo.tm_mday;
	Month=(timeinfo.tm_mon) + 1;
	Year=((timeinfo.tm_year) - 100);

	debug("NTP clock initialised and start success");
	vbitSet(GBState[91] , realtimeclock);
	}

	break;}default:{
	break;}}
	break;}default:{ break;}}
	break;}default:{ break;}}
#endif
}

void cyclic_clock_timer()
{
	switch( bitRead( GBState[91] , realtimeclock ))  {case 1: {

	Seconds=Seconds+1;

	switch(Seconds)
	{
	case 60:
	{
		Seconds = 0;
		Minutes = Minutes+1;
		break;
	}
	}

	switch(Minutes)
	{
	case 60:
	{
		Minutes = 0;
		Hours = Hours+1;
		break;
	}
	}

	switch(Hours)
	{
	case 24:
	{
		Hours = 0;
		Days = Days+1;
		break;
	}
	}

	break; }}
}

void get_mcu_converted_time(unsigned long seconds)
{
	switch(seconds>60)
	{
	case 0:
	{
		str_buff_union += seconds;
		str_buff_union += " s";
		break;
	}
	default:
	{
		unsigned long mins = seconds/60;
		seconds = seconds%60;
		switch(mins>59)
		{
		case 0:
		{
			str_buff_union += mins;
			str_buff_union += "m: ";
			str_buff_union += seconds;
			str_buff_union += "s ";
			break;
		}
		default:
		{
			unsigned char hours = mins/60;
			mins = mins%60;
			switch(hours>24)
			{
			case 0:
			{
				str_buff_union += hours;
				str_buff_union += "h: ";
				str_buff_union += mins;
				str_buff_union += "m: ";
				str_buff_union += seconds;
				str_buff_union += "s ";
				break;
			}
			default:
			{
				unsigned char days = hours/24;
				hours=hours%24;
				str_buff_union += days;
				str_buff_union += "d: ";
				str_buff_union += hours;
				str_buff_union += "h: ";
				str_buff_union += mins;
				str_buff_union += "m: ";
				str_buff_union += seconds;
				str_buff_union += "s ";
				break;
			}
			}
			break;
		}
		}
		break;
	}
	}
}

void mcu_timer_timer(boolean start_stop)
{
	switch(start_stop)
	{
	case 0:
	{
		unsigned long seconds = ((esp_timer_get_time()/1000000)-old_timer);
		get_mcu_converted_time(seconds);
		break;
	}
	default:
	{
		old_timer = (esp_timer_get_time())/1000000;
		break;
	}
	}
}


void cyclic_lifetime_timer()
{
	lifetime_Minutes = lifetime_Minutes + 1;

	switch(lifetime_Minutes)
	{
	case 60:
	{
		lifetime_Minutes = 0;
		lifetime_Hours = lifetime_Hours + 1;
		break;
	}
	}

	switch(lifetime_Hours)
	{
	case 24:
	{
		lifetime_Hours = 0;
		lifetime_Days = lifetime_Days+1;
		break;
	}
	}
}

void cyclic_watchdog_core0()
{
	switch(bitRead( GBState[84] , core1watchdog ))
	{
	case 1:
	{
		watchdog_timer_core1++;
		break;
	}
	}

	switch(watchdog_timer_core1 > 250)
	{
	case 0:{break;}

	default:
	{
		watchdog_counter_core1 = watchdog_counter_core1 + 1;

		watchdog_timer_core1 = 0;

		ReportData(0,88);
		b_getboolstatefromcore0_implicit();
		quick_debug_report_implicit();

		switch(watchdog_counter_core1 > 10)
		{
		case 0:{break;}

		default:
		{
			Serial.println("Core 1 watchdog fault- resetting...");
			b_resetmcu_implicit();
			break;
		}
		}
		break;
	}
	}
}

void cyclic_reset_watchdog_core1()
{
	watchdog_timer_core1 = 0;
}

void disble_core1_watchdog_implicit()
{
	vbitClear( GBState[84] , core1watchdog );
}

void enable_core1_watchdog_implicit()
{
	vbitSet( GBState[84] , core1watchdog );
}

boolean b_getclocktime_implicit(String *timeptr)
{
	switch( bitRead( GBState[91] , realtimeclock ))  {case 1: {

	*timeptr += "[ ";
	*timeptr += String(Days);
	*timeptr += " - ";
	*timeptr += String(Month);
	*timeptr += " - ";
	*timeptr += String(Year);
	*timeptr += " ] , [ ";

	switch(Hours > 12)
	{
	case 0:
	{
		*timeptr += String(Hours);
		break;
	}
	default:
	{
		unsigned char hrs = Hours - 12;
		*timeptr += String(hrs);
		break;
	}
	}

	*timeptr += "h : ";
	*timeptr += String(Minutes);
	*timeptr += "m : ";
	*timeptr += String(Seconds);
	*timeptr += "s  ";

	switch(Hours >= 12)
	{
	case 0:
	{
		*timeptr += "AM ]";
		break;
	}
	default:
	{
		*timeptr += "PM ]";
		break;
	}
	}

	return 1; }
	default:{return 0;}}
}
void wifi_localip_im()
{
#ifdef espwifi
	switch(bitRead(GBState[91] , wificonnected)){case 1:{

		ReportData(159,0);
		str_buff_union = WiFi.localIP().toString();
		ReportData(0,0);

	break;}default:{ break;}}
#endif
}

void scan_wifi_nets_im()
{
#ifdef espwifi
	ReportData(160,0);

	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	vbitClear(GBState[91] , wificonnected);

	WiFi.disconnect();

	break;}default:{ break;}}

	WiFi.mode(WIFI_STA);
	int n = WiFi.scanNetworks();

	if (n == 0) {
		str_buff_union = "no networks found";
	}
	else{

	    str_buff_union = n;
	    str_buff_union += " networks found\n";
	    for (int i = 0; i < n; ++i)
	    {
		      str_buff_union += String(i + 1);
		      str_buff_union += " - ";
		      str_buff_union += String(WiFi.SSID(i));
		      str_buff_union += " ( ";
		      str_buff_union += String(WiFi.RSSI(i));
		      str_buff_union += " ) " ;
		      str_buff_union += ((WiFi.encryptionType(i) == WIFI_AUTH_OPEN) ? " " : "*");
		      str_buff_union += "\n";
	    }
		}
	ReportData(0,0);
#endif
}

void e_connect_wifi_implicit1(unsigned char wifi)
{
	#ifdef espwifi
switch(bitRead(GBState[94] , wifichangepending)){
case 1:
	ReportData(0,121);
	break;
case 0:
	wifi_blue_value = wifi;
	vbitSet(GBState[94] , wifichangepending);
	break;
}
#else
	ReportData(0,105);
#endif
}

void store_wifi_id()
{
	switch(store_wifi_num_sd())
	{
	case 0:ReportData(0,122);break;
	case 1:ReportData(197,0);break;
	}
}

void cyclic_wifi_client_check()
{
#ifdef espwifi

/*	switch(bitRead(GBState[91] , wificonnected)){case 1:{

	switch(client)
	{
	case 0:
	{
		vbitClear(GBState[92] , wificlientconnected);

		client = server.available();

		switch(bitRead(GBState[81] , singletask3)){case 0:{

		ReportData(60,0);

		vbitSet(GBState[81] , singletask3);

		break;}default:{ break;}}

		vbitClear(GBState[82] , singletask4);

		break;
	}
	default:
	{
		vbitSet(GBState[92] , wificlientconnected);

		switch(bitRead(GBState[82] , singletask4)){case 0:{

		ReportData(61,0);

		vbitSet(GBState[82] , singletask4);

		break;}default:{ break;}}

		vbitClear(GBState[81] , singletask3);

		break;
	}
	}

	break;}default:{

	vbitClear(GBState[92] , wificlientconnected);

	break;}}*/

#endif
}

#ifdef espwifi
void webSocketEvent(uint8_t num, WStype_t type, uint8_t *payload, size_t welength)
{
	Incoming_data = (const char *)payload;

	switch(Incoming_data.length() > 0)
	{
	case 0:
	{
		vbitClear(GBState[88] , socket_received);
		break;
	}
	default:
	{
		switch(bitRead(GBState[89] , string_receive)){case 0:{

			switch(Incoming_data != "*")
			{
			case 0:
			{
				vbitClear(GBState[88] , socket_received);
				vbitSet(GBState[89] , string_receive);
				Incoming_data = "";
				ReportData(178,0);
				break;
			}
			default:
			{
				vbitSet(GBState[88] , socket_received);
				debug("string store fail");

			break;}}

		break;}
		default:{

			switch(store_tempstring_sd()){case 1:{

			ReportData(179,0);

			break;}

			default:{

			ReportData(0,116);

			break;}}

			Incoming_data = "";
			vbitClear(GBState[89] , string_receive);

			break;}}

		break;}}
}
#else
void webSocketEvent(){}
#endif

#ifdef espwifi
void handleRoot(AsyncWebServerRequest *request)
{
  request->send(SD, "/WEB1.html", "text/html");
}
#else
void handleRoot(){}
#endif

#ifdef espwifi
void handleERROR(AsyncWebServerRequest *request)
{
	request->send(404, "text/plain", err1);
}
#else
void handleERROR(){}
#endif

#ifdef espwifi
void handleUpload(AsyncWebServerRequest *request, String filename, size_t index, uint8_t *data, size_t len, bool final) {

	disble_core1_watchdog_implicit();

    if (!index)
    {
      String path = "/" + filename;
      request->_tempFile = SD.open(path,FILE_WRITE);
    }

    if (len)
    {
      request->_tempFile.write(data, len);
    }

    if (final)
    {
      request->_tempFile.close();
      request->redirect("/");
    }

    enable_core1_watchdog_implicit();
}
#else
void handleUpload(){}
#endif

#ifdef espwifi
void processSDfiles(AsyncWebServerRequest *request)
{
    if (request->hasParam("name") && request->hasParam("action"))
    {
      const char *fileName = request->getParam("name")->value().c_str();
      const char *fileAction = request->getParam("action")->value().c_str();

      if (!SD.exists(fileName))
      {
        request->send(400, "text/plain", "ERROR: file does not exist");
      }
      else
      {
        if (strcmp(fileAction, "download") == 0)
        {
          request->send(SD, fileName, "application/octet-stream");
        }
        else if (strcmp(fileAction, "delete") == 0)
        {
          String path = "/" + String(fileName);
          SD.remove(path);
          request->send(200, "text/plain", "Deleted File: " + String(fileName));
        }
        else
        {
          request->send(400, "text/plain", "ERROR: invalid action param supplied");
        }
      }
    }
    else
    {
      request->send(400, "text/plain", "ERROR: name and action params required");
    }
}
#else
void processSDfiles(){}
#endif

#ifdef espwifi
void notFound(AsyncWebServerRequest *request)
{
  request->send(404, "text/plain", "Not found");
}
#else
void notFound(){}
#endif

#ifdef espwifi
void SDexplorer(AsyncWebServerRequest *request)
{
	request->send(SD, "/WEB2.html", "text/html", false ,processor);
}
#else
void SDexplorer(){}
#endif

#ifdef espwifi
void listSDfiles(AsyncWebServerRequest *request)
{
	request->send(200, "text/plain", listFiles(SD, "/", 0, true));
}
#else
void listSDfiles(){}
#endif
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
boolean VirtualDelay(unsigned char service_value, unsigned long delay)
{
	switch( ((realmicrotime-microtime[service_value]) > delay) )
	{
	case 0:
	{
		return FALSE;
	}
	default:
	{
		microtime[service_value] = realmicrotime;
		return TRUE;
	}
	}
}

boolean VirtualDelaySeconds(unsigned char service_value, unsigned long delay)
{
	switch( ((realmicrotime-microtime[service_value]) > (delay*1000000)) )
	{
	case 0:
	{
		return FALSE;
	}
	default:
	{
		microtime[service_value] = realmicrotime;
		return TRUE;
	}
	}
}
