# Proyecto 08 · Medidor de distancia

Usa ultrasonido, como los murciélagos, para medir la distancia a un objeto en centímetros.

**Nivel:** 2 · Sensores · **Tiempo:** 25 min · **Pines:** D9 · D10

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493242347019265](https://wokwi.com/projects/481493242347019265)

## Materiales

- Arduino UNO
- Sensor ultrasónico HC-SR04
- Protoboard
- Cables macho-macho x4
- Cable USB
- Regla para comprobar

## Conexiones

![Esquema de conexión](esquema.png)

- HC-SR04 VCC → 5V
- Trig → Pin 9
- Echo → Pin 10
- GND → GND

## Código

Archivo: [`proyecto_08.ino`](proyecto_08.ino)

```cpp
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
```

## Cómo funciona

1. Un pulso de 10 microsegundos en Trig dispara el ultrasonido.
2. pulseIn() mide cuánto tarda el eco en volver, en microsegundos.
3. Dividir por 58 convierte ese tiempo en centímetros.
4. Muestra la distancia en el Monitor Serie.

## Errores comunes

- Siempre 0: los cables Trig y Echo están cruzados
- Medidas raras: funciona de 2 a 400 cm, apunta a superficies planas
- No muestra nada: Monitor Serie en 9600 baudios

## Desafío

Muestra la distancia en metros cuando pase de 100 cm
