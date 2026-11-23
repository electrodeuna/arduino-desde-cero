# Proyecto 14 · Sensor de estacionamiento

Como en los autos: pita más rápido y cambia de color a medida que te acercas a la pared.

**Nivel:** 3 · Proyectos completos · **Tiempo:** 45 min · **Pines:** D8 a D13

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493393316840449](https://wokwi.com/projects/481493393316840449)

## Materiales

- Arduino UNO
- Sensor HC-SR04
- LEDs verde, amarillo y rojo
- Resistencias 220 Ω x3
- Buzzer pasivo
- Protoboard y cables x10

## Conexiones

![Esquema de conexión](esquema.png)

- HC-SR04 VCC → 5V · Trig → 9 · Echo → 10 · GND
- Pines 11, 12, 13 → 220 Ω → LEDs → GND
- Pin 8 → buzzer → GND

## Código

Archivo: [`proyecto_14.ino`](proyecto_14.ino)

```cpp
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
```

## Cómo funciona

1. Mide la distancia en cm, igual que en el proyecto 08.
2. Si no vuelve eco, el objeto está lejos.
3. Cada LED se enciende solo si se cumple su condición.
4. Pitido corto si estás a menos de 50 cm.
5. Más cerca = pausa más corta = pitido más rápido.

## Errores comunes

- Pita sin nada adelante: deja 50 cm libres frente al sensor
- Un LED no enciende: revisa su resistencia y su GND
- Se encienden varios a la vez: revisa las condiciones > y <=

## Desafío

Muestra la distancia en la pantalla LCD del proyecto 12
