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
