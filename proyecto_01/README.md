# Proyecto 01 · Led parpadeante

Tu primer circuito: haz que un LED se encienda y apague solo. El 'Hola Mundo' de la electrónica.

**Nivel:** 1 · Primeros pasos · **Tiempo:** 15 min · **Pines:** D13

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481491954875542529](https://wokwi.com/projects/481491954875542529)

## Materiales

- Arduino UNO
- LED rojo 5 mm
- Resistencia 220 Ω
- Protoboard
- Cables macho-macho x2
- Cable USB

## Conexiones

![Esquema de conexión](esquema.png)

- Pin 13 → Resistencia 220 Ω → pata larga del LED
- Pata corta del LED → GND

## Código

Archivo: [`proyecto_01.ino`](proyecto_01.ino)

```cpp
void setup() {
  pinMode(13, OUTPUT);
}

void loop() {
  digitalWrite(13, HIGH);
  delay(1000);
  digitalWrite(13, LOW);
  delay(1000);
}
```

## Cómo funciona

1. Configura el pin 13 como salida: el Arduino va a enviar corriente por ahí.
2. Todo lo que está dentro de loop() se repite para siempre.
3. HIGH pone 5 V en el pin: el LED se enciende.
4. Espera 1000 milisegundos (1 segundo) sin hacer nada.
5. LOW pone 0 V en el pin: el LED se apaga.

## Errores comunes

- LED al revés: la pata larga va hacia el pin 13
- Sin resistencia, el LED se puede quemar
- No sube el código: revisa Placa y Puerto en Herramientas

## Desafío

Haz que el LED parpadee en código Morse: SOS (··· ——— ···)
