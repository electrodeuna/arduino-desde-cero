# Proyecto 15 · Cerradura con clave

Escribe la clave correcta en un teclado 4x4 y un servo abre el cerrojo. ¡Tu proyecto final!

**Nivel:** 3 · Proyectos completos · **Tiempo:** 60 min · **Pines:** D2 a D10

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493659706622977](https://wokwi.com/projects/481493659706622977)

## Materiales

- Arduino UNO
- Teclado matricial 4x4
- Servo SG90
- Cables macho-macho x11
- Cajita de madera o cartón
- Librería Keypad

## Conexiones

![Esquema de conexión](esquema.png)

- Teclado filas → 9, 8, 7, 6
- Teclado columnas → 5, 4, 3, 2
- Servo señal → 10 · rojo → 5V · marrón → GND

## Código

Archivo: [`proyecto_15.ino`](proyecto_15.ino)

```cpp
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
```

## Cómo funciona

1. El mapa del teclado: qué tecla hay en cada fila y columna.
2. Crea el teclado con el mapa y los pines de filas y columnas.
3. La clave secreta. ¡Cámbiala por la tuya!
4. Lee la tecla presionada (vacío si no hay ninguna).
5. Al pulsar #, compara lo que escribiste con la clave.
6. Clave correcta: el servo abre 3 segundos y vuelve a cerrar.

## Errores comunes

- Teclas cambiadas: invierte el orden de filas o columnas en el código
- Error 'Keypad.h': instala la librería Keypad (Mark Stanley)
- La clave nunca entra: recuerda pulsar # al final

## Desafío

Agrega un buzzer que suene 3 veces si la clave es incorrecta
