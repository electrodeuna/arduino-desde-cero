# Proyecto 05 · Melodía con buzzer

Haz que tu Arduino toque música: la escala Do-Re-Mi con un buzzer pasivo.

**Nivel:** 1 · Primeros pasos · **Tiempo:** 15 min · **Pines:** D8

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493167880263681](https://wokwi.com/projects/481493167880263681)

## Materiales

- Arduino UNO
- Buzzer pasivo
- Protoboard
- Cables macho-macho x2
- Cable USB

## Conexiones

![Esquema de conexión](esquema.png)

- Pin 8 → buzzer (+)
- Buzzer (−) → GND

## Código

Archivo: [`proyecto_05.ino`](proyecto_05.ino)

```cpp
int notas[] = {262, 294, 330, 349, 392, 440, 494, 523};
// Do  Re  Mi  Fa  Sol  La  Si  Do

void setup() {
  for (int i = 0; i < 8; i++) {
    tone(8, notas[i], 300);
    delay(400);
  }
}

void loop() {
}
```

## Cómo funciona

1. Un array guarda las 8 frecuencias de la escala, en hercios (Hz).
2. El for recorre el array: i va de 0 a 7.
3. tone() toca la nota número i en el pin 8 durante 300 ms.
4. Espera un poco más que la nota para que suenen separadas.
5. loop() está vacío: la melodía suena una vez. Pulsa RESET para repetirla.

## Errores comunes

- Suena siempre igual: es un buzzer activo, usa uno pasivo
- No suena: revisa que el + del buzzer esté en el pin 8
- Suena muy bajo: prueba invertir el buzzer

## Desafío

Programa la melodía de 'Feliz cumpleaños' usando tone() y delay()
