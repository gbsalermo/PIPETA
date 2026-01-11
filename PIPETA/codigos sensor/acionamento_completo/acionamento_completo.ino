#include <SoftwareSerial.h>

#define PUMP_PIN 5     // MOSFET no D5
#define LED_PIN 13     // LED de status
SoftwareSerial espSerial(10, 11); // RX, TX

void setup() {
  pinMode(PUMP_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
  espSerial.begin(9600); // Inicia comunicação com ESP
}

void loop() {
  if (espSerial.available()) {
    String cmd = espSerial.readStringUntil('\n');
    cmd.trim();
    
    if (cmd == "ACTIVATE_PUMP") {
      activatePump(3000); // Ativa por 3 segundos
    }
  }
}

void activatePump(int duration) {
  digitalWrite(PUMP_PIN, HIGH);
  digitalWrite(LED_PIN, HIGH);
  Serial.println("[ROBÔ] Bomba ativada!");
  delay(duration);
  digitalWrite(PUMP_PIN, LOW);
  digitalWrite(LED_PIN, LOW);
}
