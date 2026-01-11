/*  
 * ESTAÇÃO SENSOR DE UMIDADE - VERSÃO SIMPLIFICADA  
 *  
 * Funcionamento:  
 * - Lê umidade do solo via sensor no pino A0  
 * - Se solo estiver seco, acende LED onboard (pino 13)  
 * - Se solo estiver úmido, apaga LED  
 * - Monitora via Serial (9600 baud)  
 */  
const int sensorPin = A0;      // Pino do sensor  
const int ledPin = 13;         // LED interno do Arduino  
const int dryThreshold = 450;  // Valor acima disso = SECO (ajuste conforme teste)  

void setup() {  
  pinMode(ledPin, OUTPUT);     // Configura LED como saída  
  Serial.begin(9600);          // Inicia comunicação serial  
  Serial.println("Sistema de Umidade Simplificado - Iniciado!");  
}  
void loop() {  
  int moisture = analogRead(sensorPin);  // Lê umidade (0-1023)  
  Serial.print("Umidade: ");  
  Serial.println(moisture);  

  if (moisture > dryThreshold) {  
    digitalWrite(ledPin, HIGH);  // Solo seco → LED ligado  
    Serial.println("SOLO SECO! Precisa de água.");  
  } else {  
    digitalWrite(ledPin, LOW);   // Solo úmido → LED desligado  
    Serial.println("Solo úmido. OK.");  
  }  
  delay(2000);  // Espera 2 segundos entre leituras  
}  

