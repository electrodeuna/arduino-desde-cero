# Proyecto 09 · Alarma con sensor de movimiento

Detecta cuando alguien pasa frente al sensor PIR y suena una alarma con luz.

**Nivel:** 2 · Sensores · **Tiempo:** 30 min · **Pines:** D2 · D8 · D13

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493276029389825](https://wokwi.com/projects/481493276029389825)

## Materiales

- Arduino UNO
- Sensor PIR HC-SR501
- Buzzer pasivo
- LED rojo + resistencia 220 Ω
- Protoboard
- Cables macho-hembra x3

## Conexiones

![Esquema de conexión](esquema.png)

- PIR VCC → 5V · OUT → Pin 2 · GND → GND
- Pin 8 → buzzer → GND
- Pin 13 → 220 Ω → LED → GND

## Código

Archivo: [`proyecto_09.ino`](proyecto_09.ino)

```cpp
void setup() {
  pinMode(2, INPUT);    // PIR
  pinMode(13, OUTPUT);  // LED
}

void loop() {
  if (digitalRead(2) == HIGH) {
    digitalWrite(13, HIGH);
    tone(8, 1000, 500);  // pitido
    delay(1000);
  } else {
    digitalWrite(13, LOW);
  }
}
```

## Cómo funciona

1. El PIR entrega HIGH cuando detecta movimiento.
2. Si detecta a alguien...
3. ...enciende el LED rojo...
4. ...y pita a 1000 Hz durante medio segundo.
5. Espera 1 segundo antes de volver a revisar.

## Errores comunes

- Se dispara solo al principio: el PIR necesita 1 minuto para calibrarse
- Suena demasiado tiempo: baja la perilla de tiempo (Tx) del PIR
- No detecta: sube la perilla de sensibilidad (Sx) del PIR

## Desafío

Agrega un pulsador para activar y desactivar la alarma
