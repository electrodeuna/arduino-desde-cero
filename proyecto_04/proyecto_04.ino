void setup() {
  pinMode(9, OUTPUT);
}

void loop() {
  int valor = analogRead(A0);              // 0 a 1023
  int brillo = map(valor, 0, 1023, 0, 255);
  analogWrite(9, brillo);                  // 0 a 255
}
