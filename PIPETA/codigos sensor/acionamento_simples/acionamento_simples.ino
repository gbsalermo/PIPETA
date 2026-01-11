#include <SoftwareSerial.h>  

#define PUMP_PIN 5  // Pino da bomba  

SoftwareSerial espSerial(10, 11); // RX, TX  

void setup() {  
  pinMode(PUMP_PIN, OUTPUT);  
  Serial.begin(9600);  
  espSerial.begin(9600);  
  Serial.println("Robô Simplificado com ESP - Pronto!");  
}  

void loop() {  
  if (espSerial.available()) {  
    String command = espSerial.readStringUntil('\n');  
    if (command == "ACTIVATE_PUMP") {  
      digitalWrite(PUMP_PIN, HIGH);  
      delay(3000);  // 3 segundos de irrigação  
      digitalWrite(PUMP_PIN, LOW);  
    }  
  }  
}  

