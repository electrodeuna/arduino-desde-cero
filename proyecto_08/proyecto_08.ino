void setup() {
  pinMode(9, OUTPUT);   // Trig
  pinMode(10, INPUT);   // Echo
  Serial.begin(9600);
}

void loop() {
  digitalWrite(9, LOW);
  delayMicroseconds(2);
  digitalWrite(9, HIGH);
  delayMicroseconds(10);
  digitalWrite(9, LOW);

  long tiempo = pulseIn(10, HIGH);
  int cm = tiempo / 58;
  Serial.print(cm);
  Serial.println(" cm");
  delay(300);
}
