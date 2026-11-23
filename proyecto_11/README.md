# Proyecto 11 · Servo controlado con perilla

Mueve un servomotor de 0° a 180° girando un potenciómetro. La base de brazos robóticos.

**Nivel:** 3 · Proyectos completos · **Tiempo:** 25 min · **Pines:** A0 · D9

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493655624512513](https://wokwi.com/projects/481493655624512513)

## Materiales

- Arduino UNO
- Servo SG90
- Potenciómetro 10 kΩ
- Protoboard
- Cables macho-macho x6
- Cable USB

## Conexiones

![Esquema de conexión](esquema.png)

- Potenciómetro → 5V · A0 · GND
- Servo rojo → 5V · marrón → GND
- Servo naranja → Pin 9

## Código

Archivo: [`proyecto_11.ino`](proyecto_11.ino)

```cpp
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
```

## Cómo funciona

1. La librería Servo ya viene incluida con Arduino IDE.
2. El servo recibe la señal por el pin 9.
3. Convierte la perilla (0–1023) en un ángulo (0°–180°).
4. Mueve el servo a ese ángulo.
5. Le da tiempo al servo para llegar a la posición.

## Errores comunes

- El Arduino se reinicia: el servo consume mucho, prueba otro cable USB
- El servo tiembla: agrega un capacitor de 100 µF entre 5V y GND
- No se mueve: revisa el cable naranja en el pin 9

## Desafío

Haz que el servo barra de 0° a 180° solo, ida y vuelta, sin la perilla
