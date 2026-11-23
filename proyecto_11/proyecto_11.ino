#include <Servo.h>

Servo servo;

void setup() {
  servo.attach(9);
}

void loop() {
  int valor = analogRead(A0);
  int angulo = map(valor, 0, 1023, 0, 180);
  servo.write(angulo);
  delay(15);
}
