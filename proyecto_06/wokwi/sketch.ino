void setup() {
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // En Wokwi el módulo LDR da valores ALTOS con poca luz,
  // por eso lo invertimos para que funcione igual que el circuito del ebook.
  int luz = 1023 - analogRead(A0);
  Serial.println(luz);

  if (luz < 300) {          // poca luz
    digitalWrite(13, HIGH);
  } else {
    digitalWrite(13, LOW);
  }
  delay(200);
}
