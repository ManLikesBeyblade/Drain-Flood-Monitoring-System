const int LED_PIN = 2;

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("ESP32 Started");
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  Serial.println("Flood monitor is running");
  delay(2000);
  digitalWrite(LED_PIN, HIGH);
  delay(2000);
  digitalWrite(LED_PIN,LOW);
  delay(2000);
}
