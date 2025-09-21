#include <WiFi.h>
#include <WiFiClient.h>
#include <WebServer.h>
#include <ESPmDNS.h>
#include <Update.h>

WebServer server(80);

#ifdef espwifi
void handleRoot_OTAL(AsyncWebServerRequest *request)
{
  request->send(SD, "/WEB4.html", "text/html");
}
#else
void handleRoot_OTAL(){}
#endif

#ifdef espwifi
void handleRoot_OTA(AsyncWebServerRequest *request)
{
  request->send(SD, "/WEB5.html", "text/html");
}
#else
void handleRoot_OTA(){}
#endif

void startwebserverOTA()
{
	server.on("/OTAL", HTTP_GET, handleRoot_OTAL);

//	  server.on("/", HTTP_GET, []() {
//	    server.sendHeader("Connection", "close");
//	    server.send(200, "text/html", loginIndex);
//	  });

	server.on("/OTA", HTTP_GET, handleRoot_OTA);

//	  server.on("/serverIndex", HTTP_GET, []() {
//	    server.sendHeader("Connection", "close");
//	    server.send(200, "text/html", serverIndex);
//	  });

	  server.on("/update", HTTP_POST, []() {
	    server.sendHeader("Connection", "close");
	    server.send(200, "text/plain", (Update.hasError()) ? "FAIL" : "OK");
	    ESP.restart();
	  }, []() {
	    HTTPUpload& upload = server.upload();
	    if (upload.status == UPLOAD_FILE_START) {
	      Serial.printf("Update: %s\n", upload.filename.c_str());
	      if (!Update.begin(UPDATE_SIZE_UNKNOWN)) { //start with max available size
	        Update.printError(Serial);
	      }
	    } else if (upload.status == UPLOAD_FILE_WRITE) {
	      /* flashing firmware to ESP*/
	      if (Update.write(upload.buf, upload.currentSize) != upload.currentSize) {
	        Update.printError(Serial);
	      }
	    } else if (upload.status == UPLOAD_FILE_END) {
	      if (Update.end(true)) { //true to set the size to the current progress
	        Serial.printf("Update Success: %u\nRebooting...\n", upload.totalSize);
	      } else {
	        Update.printError(Serial);
	      }
	    }
	  });
	  server.begin();
}

void setup(void) {

  if (!MDNS.begin(host))
  {
	  debug("Error setting up MDNS responder!");
	  ReportData(0,124);
  }
  else
  {
	  ReportData(300,0);
	  debug("mDNS responder started");
	  startwebserverOTA();
  }
}
