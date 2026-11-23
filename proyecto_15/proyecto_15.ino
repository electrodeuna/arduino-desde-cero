#include <Keypad.h>
#include <Servo.h>

char teclas[4][4] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};
byte filas[4] = {9, 8, 7, 6};
byte cols[4]  = {5, 4, 3, 2};
Keypad teclado(makeKeymap(teclas),
               filas, cols, 4, 4);
Servo cerrojo;
String clave = "1234";
String entrada = "";

void setup() {
  cerrojo.attach(10);
  cerrojo.write(0);        // cerrado
}

void loop() {
  char t = teclado.getKey();
  if (!t) return;
  if (t == '#') {
    if (entrada == clave) {
      cerrojo.write(90);   // abierto
      delay(3000);
      cerrojo.write(0);
    }
    entrada = "";
  } else {
    entrada += t;
  }
}
