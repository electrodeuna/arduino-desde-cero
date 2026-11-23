const byte num[6][7] = {   // a b c d e f g
  {0,1,1,0,0,0,0},  // 1
  {1,1,0,1,1,0,1},  // 2
  {1,1,1,1,0,0,1},  // 3
  {0,1,1,0,0,1,1},  // 4
  {1,0,1,1,0,1,1},  // 5
  {1,0,1,1,1,1,1}   // 6
};

void setup() {
  for (int p = 2; p <= 8; p++) {
    pinMode(p, OUTPUT);
  }
  pinMode(9, INPUT_PULLUP);
  randomSeed(analogRead(A0));
}

void loop() {
  if (digitalRead(9) == LOW) {
    int n = random(0, 6);
    for (int s = 0; s < 7; s++) {
      digitalWrite(s + 2, num[n][s]);
    }
    delay(300);
  }
}
