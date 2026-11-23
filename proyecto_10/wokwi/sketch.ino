// En Wokwi el sensor de humedad se simula con un potenciómetro.
void setup() {
  pinMode(12, OUTPUT);  // rojo: seco
  pinMode(11, OUTPUT);  // verde: bien
  Serial.begin(9600);
}

void loop() {
  int humedad = analogRead(A0);
  Serial.println(humedad);

  bool seco = humedad > 500;  // calibra este valor
  digitalWrite(12, seco);
  digitalWrite(11, !seco);
  delay(1000);
}
