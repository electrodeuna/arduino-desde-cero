void setup() {
  pinMode(12, OUTPUT); // rojo
  pinMode(11, OUTPUT); // amarillo
  pinMode(10, OUTPUT); // verde
}

void loop() {
  digitalWrite(10, HIGH);  // verde
  delay(4000);
  digitalWrite(10, LOW);
  digitalWrite(11, HIGH);  // amarillo
  delay(1000);
  digitalWrite(11, LOW);
  digitalWrite(12, HIGH);  // rojo
  delay(4000);
  digitalWrite(12, LOW);
}
