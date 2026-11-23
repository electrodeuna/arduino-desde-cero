# Proyecto 06 · Luz nocturna automática

Un LED que se enciende solo cuando oscurece, gracias a un sensor de luz (LDR).

**Nivel:** 2 · Sensores · **Tiempo:** 25 min · **Pines:** A0 · D13

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493200378793985](https://wokwi.com/projects/481493200378793985)

## Materiales

- Arduino UNO
- Fotorresistencia (LDR)
- Resistencia 10 kΩ
- LED + resistencia 220 Ω
- Protoboard
- Cables macho-macho x5

## Conexiones

![Esquema de conexión](esquema.png)

- 5V → LDR → A0
- A0 → 10 kΩ → GND
- Pin 13 → 220 Ω → LED → GND

## Código

Archivo: [`proyecto_06.ino`](proyecto_06.ino)

```cpp
void setup() {
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int luz = analogRead(A0);
  Serial.println(luz);

  if (luz < 300) {          // poca luz
    digitalWrite(13, HIGH);
  } else {
    digitalWrite(13, LOW);
  }
  delay(200);
}
```

## Cómo funciona

1. Abre la comunicación con la computadora a 9600 baudios.
2. Lee el divisor LDR + 10 kΩ: más luz = número más alto.
3. Muestra el valor en el Monitor Serie para que elijas tu umbral.
4. Si hay poca luz (menos de 300), enciende el LED.
5. Repite la lectura 5 veces por segundo.

## Errores comunes

- No ves números: elige 9600 baudios en el Monitor Serie
- Siempre encendido: ajusta 300 según lo que leas de día y de noche
- Funciona al revés: la LDR y la resistencia están intercambiadas

## Desafío

Pasa el LED al pin 9 (PWM) y haz que brille más cuanto más oscuro esté
