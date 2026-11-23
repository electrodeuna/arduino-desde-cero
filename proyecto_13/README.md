# Proyecto 13 · Dado electrónico

Presiona un botón y aparece un número al azar del 1 al 6 en un display de 7 segmentos.

**Nivel:** 3 · Proyectos completos · **Tiempo:** 45 min · **Pines:** D2 a D9

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493352534563841](https://wokwi.com/projects/481493352534563841)

## Materiales

- Arduino UNO
- Display 7 segmentos cátodo común
- Resistencias 220 Ω x7
- Pulsador
- Protoboard
- Cables macho-macho x10

## Conexiones

![Esquema de conexión](esquema.png)

- Pines 2-8 → 220 Ω → segmentos a-g
- Común del display → GND
- Pin 9 → pulsador → GND

## Código

Archivo: [`proyecto_13.ino`](proyecto_13.ino)

```cpp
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
```

## Cómo funciona

1. Una matriz: 6 números × 7 segmentos. 1 = segmento encendido.
2. Configura los pines 2 a 8 como salidas.
3. Usa el ruido de A0 (sin conectar) para que el azar no se repita.
4. Elige una fila al azar, de 0 a 5 (los números 1 a 6).
5. Enciende o apaga cada segmento según la fila elegida.

## Errores comunes

- Números raros: revisa el orden a–g en la hoja de datos de tu display
- No enciende: si es ánodo común, COM va a 5V e invierte los 1 y 0
- Siempre el mismo número: deja A0 sin conectar

## Desafío

Agrega una animación: que los números giren rápido antes de mostrar el resultado
