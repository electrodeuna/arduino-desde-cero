# Proyecto 12 · Estación meteorológica

Muestra la temperatura y la humedad en una pantalla LCD, sin necesidad de computadora.

**Nivel:** 3 · Proyectos completos · **Tiempo:** 40 min · **Pines:** D2 · A4 · A5

▶️ **Simúlalo online (sin hardware):** [https://wokwi.com/projects/481493657568574465](https://wokwi.com/projects/481493657568574465)

## Materiales

- Arduino UNO
- Pantalla LCD 16x2 con I2C
- Sensor DHT11
- Protoboard
- Cables macho-hembra x7
- Librerías DHT y LiquidCrystal_I2C

## Conexiones

![Esquema de conexión](esquema.png)

- LCD VCC → 5V · GND → GND
- LCD SDA → A4 · SCL → A5
- DHT11 VCC → 5V · DATA → Pin 2 · GND → GND

## Código

Archivo: [`proyecto_12.ino`](proyecto_12.ino)

```cpp
#include <DHT.h>
#include <LiquidCrystal_I2C.h>

DHT dht(2, DHT11);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  dht.begin();
  lcd.init();
  lcd.backlight();
}

void loop() {
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(dht.readTemperature(), 1);
  lcd.print(" C");
  lcd.setCursor(0, 1);
  lcd.print("Hum:  ");
  lcd.print(dht.readHumidity(), 0);
  lcd.print(" %");
  delay(2000);
}
```

## Cómo funciona

1. Pantalla en la dirección 0x27, de 16 columnas y 2 filas.
2. Inicia la pantalla...
3. ...y enciende la luz de fondo.
4. Ubica el cursor: columna 0, fila 0 (arriba a la izquierda).
5. El 1 indica cuántos decimales mostrar.

## Errores comunes

- Solo se ven cuadritos: gira el potenciómetro azul de contraste
- No aparece nada: prueba la dirección 0x3F en lugar de 0x27
- Error de librería: instala LiquidCrystal I2C (Frank de Brabander)

## Desafío

Muestra en la pantalla un mensaje 'CALOR!' cuando pase de 30 °C
