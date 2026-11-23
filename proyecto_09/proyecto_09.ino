void setup() {
  pinMode(2, INPUT);    // PIR
  pinMode(13, OUTPUT);  // LED
}

void loop() {
  if (digitalRead(2) == HIGH) {
    digitalWrite(13, HIGH);
    tone(8, 1000, 500);  // pitido
    delay(1000);
  } else {
    digitalWrite(13, LOW);
  }
}
