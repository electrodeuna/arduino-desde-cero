# Proyecto 10 · Aviso de riego para plantas

Un sensor de humedad en la maceta te avisa con un LED rojo cuando tu planta necesita agua.

**Nivel:** 2 · Sensores · **Tiempo:** 25 min · **Pines:** A0 · D11 · D12

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493308379020289](https://wokwi.com/projects/481493308379020289)

## Materiales

- Arduino UNO
- Sensor de humedad de suelo
- LED rojo y LED verde
- Resistencias 220 Ω x2
- Protoboard
- Cables macho-hembra x3

## Conexiones

![Esquema de conexión](esquema.png)

- Sensor VCC → 5V · AO → A0 · GND → GND
- Pin 12 → 220 Ω → LED rojo → GND
- Pin 11 → 220 Ω → LED verde → GND

## Código

Archivo: [`proyecto_10.ino`](proyecto_10.ino)

```cpp
void setup() {
  pinMode(12, OUTPUT);  // rojo: seco
  pinMode(11, OUTPUT);  // verde: bien
  Serial.begin(9600);
}

void loop() {
  int humedad = analogRead(A0);
  Serial.println(humedad);

  bool seco = humedad > 500;  // calibra este valor
  digitalWrite(12, seco);
  digitalWrite(11, !seco);
  delay(1000);
}
```

## Cómo funciona

1. Lee la humedad: tierra seca = valor alto.
2. Mira el valor con tierra seca y mojada para calibrar.
3. bool guarda verdadero o falso: ¿la lectura pasa de 500?
4. LED rojo encendido si la tierra está seca.
5. El ! invierte: LED verde encendido si NO está seca.

## Errores comunes

- Siempre rojo: cambia 500 por un valor entre tus lecturas seca y mojada
- El sensor se oxida: los resistivos duran poco, el capacitivo dura más
- No cambia nada: usa la salida AO (analógica), no DO

## Desafío

Agrega el buzzer para que pite una vez por hora si la tierra está seca
