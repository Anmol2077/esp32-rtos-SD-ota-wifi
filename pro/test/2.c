#include <WiFi.h>
#include <WiFiClient.h>
#include <WebServer.h>
#include <ESPmDNS.h>
#include <Update.h>
#include <ESPAsyncWebServer.h>
#include <WebSocketsServer.h>

const char* host = "esp32";
const char* ssid = "xxx";
const char* password = "xxxx";


AsyncWebServer server(80);
WebSocketsServer webSocket = WebSocketsServer(81);
WiFiClient client;
WebServer server2(80);

/*
 * Login page
 */

const char* loginIndex =
"</script>";

/*
 * Server Index Page
 */

const char* serverIndex =
 "</script>";

void setup(void) {

  /*handling uploading firmware file */
  server2.on("/update", HTTP_POST, []() {
    server2.sendHeader("Connection", "close");
    server2.send(200, "text/plain", (Update.hasError()) ? "FAIL" : "OK");
    ESP.restart();
  }, []() {
    HTTPUpload& upload = server2.upload();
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
  server2.begin();
}

void loop(void) {
//  server2.handleClient();
  delay(1);
}
