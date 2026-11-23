# Proyecto 04 · Dimmer con potenciómetro

Gira una perilla y controla el brillo de un LED, como la luz regulable de una habitación.

**Nivel:** 1 · Primeros pasos · **Tiempo:** 20 min · **Pines:** A0 · D9

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493128076290049](https://wokwi.com/projects/481493128076290049)

## Materiales

- Arduino UNO
- Potenciómetro 10 kΩ
- LED blanco 5 mm
- Resistencia 220 Ω
- Protoboard
- Cables macho-macho x5

## Conexiones

![Esquema de conexión](esquema.png)

- Potenciómetro: extremos → 5V y GND
- Pata central → A0
- Pin 9 → 220 Ω → LED → GND

## Código

Archivo: [`proyecto_04.ino`](proyecto_04.ino)

```cpp
void setup() {
  pinMode(9, OUTPUT);
}

void loop() {
  int valor = analogRead(A0);              // 0 a 1023
  int brillo = map(valor, 0, 1023, 0, 255);
  analogWrite(9, brillo);                  // 0 a 255
}
```

## Cómo funciona

1. El pin 9 tiene el símbolo ~: puede regular el brillo (PWM).
2. Lee el potenciómetro: un número de 0 a 1023 según la posición.
3. map() convierte la escala 0–1023 a la escala 0–255.
4. analogWrite() regula el brillo: 0 = apagado, 255 = máximo.

## Errores comunes

- El brillo no cambia: el LED debe ir en un pin con ~ (3, 5, 6, 9, 10, 11)
- Gira al revés: intercambia los cables de 5V y GND del potenciómetro
- Valores sin sentido: la pata central debe ir a A0

## Desafío

Usa el potenciómetro para cambiar la velocidad de parpadeo en vez del brillo
