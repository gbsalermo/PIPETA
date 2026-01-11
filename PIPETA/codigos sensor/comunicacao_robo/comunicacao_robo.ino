#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>

const char* ssid = "pipeta";
const char* password = "5465";

ESP8266WebServer server(80);

void setup() {
  pinMode(5, OUTPUT); // Bomba conectada no D5
  Serial.begin(115200);
  
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.print("\nIP do robô: ");
  Serial.println(WiFi.localIP()); // Anote este IP!

  server.on("/ACTIVATE_PUMP", []() {
    digitalWrite(5, HIGH);
    delay(3000);
    digitalWrite(5, LOW);
    server.send(200, "text/plain", "Bomba ativada");
  });

  server.begin();
}

void loop() {
  server.handleClient();
}

