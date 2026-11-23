void setup() {
  pinMode(9, OUTPUT);   // Trig
  pinMode(10, INPUT);   // Echo
  pinMode(11, OUTPUT);  // verde
  pinMode(12, OUTPUT);  // amarillo
  pinMode(13, OUTPUT);  // rojo
}

void loop() {
  digitalWrite(9, HIGH);
  delayMicroseconds(10);
  digitalWrite(9, LOW);
  int cm = pulseIn(10, HIGH) / 58;
  if (cm == 0) cm = 400;  // sin eco = lejos

  digitalWrite(11, cm > 50);
  digitalWrite(12, cm > 20 && cm <= 50);
  digitalWrite(13, cm <= 20);

  if (cm <= 50) tone(8, 1000, 50);
  if (cm <= 20) delay(100);
  else delay(400);
}
