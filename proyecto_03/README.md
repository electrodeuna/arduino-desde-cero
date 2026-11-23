# Proyecto 03 · Botón que enciende un led

Tu primera entrada: el Arduino lee un pulsador y enciende el LED mientras lo mantienes presionado.

**Nivel:** 1 · Primeros pasos · **Tiempo:** 20 min · **Pines:** D2 · D13

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493032589784065](https://wokwi.com/projects/481493032589784065)

## Materiales

- Arduino UNO
- Pulsador de 4 patas
- LED rojo 5 mm
- Resistencia 220 Ω
- Protoboard
- Cables macho-macho x4

## Conexiones

![Esquema de conexión](esquema.png)

- Pin 2 → pulsador → GND
- Pin 13 → 220 Ω → LED → GND

## Código

Archivo: [`proyecto_03.ino`](proyecto_03.ino)

```cpp
void setup() {
  pinMode(2, INPUT_PULLUP);
  pinMode(13, OUTPUT);
}

void loop() {
  if (digitalRead(2) == LOW) {
    digitalWrite(13, HIGH);
  } else {
    digitalWrite(13, LOW);
  }
}
```

## Cómo funciona

1. El pin 2 lee el botón. INPUT_PULLUP activa una resistencia interna: suelto = HIGH.
2. Al presionar, el botón une el pin 2 con GND y se lee LOW.
3. Si está presionado, se enciende el LED.
4. Si no está presionado, se apaga.

## Errores comunes

- LED siempre encendido: usa patas del pulsador opuestas en diagonal
- No responde: la otra pata del pulsador debe ir a GND
- Funciona al revés: recuerda que presionado = LOW

## Desafío

Haz que cada pulsación cambie el LED: una vez enciende, la siguiente apaga
