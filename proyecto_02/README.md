# Proyecto 02 · Semáforo

Tres LEDs que se encienden en orden: verde, amarillo y rojo, como un semáforo de verdad.

**Nivel:** 1 · Primeros pasos · **Tiempo:** 20 min · **Pines:** D10 · D11 · D12

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481492966531575809](https://wokwi.com/projects/481492966531575809)

## Materiales

- Arduino UNO
- LED rojo, amarillo y verde
- Resistencias 220 Ω x3
- Protoboard
- Cables macho-macho x4
- Cable USB

## Conexiones

![Esquema de conexión](esquema.png)

- Pin 12 → 220 Ω → LED rojo
- Pin 11 → 220 Ω → LED amarillo
- Pin 10 → 220 Ω → LED verde
- Patas cortas → GND

## Código

Archivo: [`proyecto_02.ino`](proyecto_02.ino)

```cpp
void setup() {
  pinMode(12, OUTPUT); // rojo
  pinMode(11, OUTPUT); // amarillo
  pinMode(10, OUTPUT); // verde
}

void loop() {
  digitalWrite(10, HIGH);  // verde
  delay(4000);
  digitalWrite(10, LOW);
  digitalWrite(11, HIGH);  // amarillo
  delay(1000);
  digitalWrite(11, LOW);
  digitalWrite(12, HIGH);  // rojo
  delay(4000);
  digitalWrite(12, LOW);
}
```

## Cómo funciona

1. Los tres pines de los LEDs se configuran como salida.
2. Se enciende el verde...
3. ...y se mantiene así 4 segundos.
4. Antes de pasar al siguiente color, se apaga el anterior.
5. El amarillo dura solo 1 segundo: es el aviso.

## Errores comunes

- Se encienden dos LEDs: falta un LOW antes del siguiente color
- Un LED no enciende: revisa que su pata corta llegue a GND
- Colores cruzados: revisa qué pin va a cada LED

## Desafío

Agrega un LED para peatones que se encienda solo cuando el semáforo está en rojo
