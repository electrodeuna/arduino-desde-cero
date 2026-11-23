# Proyecto 07 · Termómetro con dht11

Mide la temperatura y la humedad del ambiente y míralas en tu computadora.

**Nivel:** 2 · Sensores · **Tiempo:** 25 min · **Pines:** D2

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493511804928001](https://wokwi.com/projects/481493511804928001)

## Materiales

- Arduino UNO
- Sensor DHT11 (módulo 3 pines)
- Cables macho-hembra x3
- Cable USB
- Librería DHT (Adafruit)
- Computadora

## Conexiones

![Esquema de conexión](esquema.png)

- DHT11 VCC → 5V
- DHT11 DATA → Pin 2
- DHT11 GND → GND

## Código

Archivo: [`proyecto_07.ino`](proyecto_07.ino)

```cpp
#include <DHT.h>

DHT dht(2, DHT11);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  Serial.print("Temp: ");
  Serial.print(t);
  Serial.print(" C   Humedad: ");
  Serial.print(h);
  Serial.println(" %");
  delay(2000);
}
```

## Cómo funciona

1. Incluye la librería que sabe comunicarse con el sensor.
2. Crea el sensor: conectado al pin 2, modelo DHT11.
3. Inicia el sensor.
4. Lee la temperatura en °C. float guarda números con decimales.
5. El DHT11 necesita 2 segundos entre una lectura y otra.

## Errores comunes

- Aparece 'nan': revisa el cable DATA y que esté en el pin 2
- Error 'DHT.h: No such file': instala la librería DHT sensor library
- Valores raros: si tu sensor es DHT22, cambia DHT11 por DHT22

## Desafío

Enciende un LED de aviso cuando la temperatura pase de 28 °C
