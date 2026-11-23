int notas[] = {262, 294, 330, 349, 392, 440, 494, 523};
// Do  Re  Mi  Fa  Sol  La  Si  Do

void setup() {
  for (int i = 0; i < 8; i++) {
    tone(8, notas[i], 300);
    delay(400);
  }
}

void loop() {
}
