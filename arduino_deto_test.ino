void setup() {
  Serial.begin(9600);
  digitalWrite(6, HIGH);
}

void loop() {
  if (Serial.available()) {
    char c = Serial.read();
    if (c == 'F') {
      Serial.write(0x42);  // send magic byte to ATtiny
      Serial.println("Fired.");
    }
  }
}