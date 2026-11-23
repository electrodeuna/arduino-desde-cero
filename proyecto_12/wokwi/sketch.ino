#include <DHT.h>
#include <LiquidCrystal_I2C.h>

DHT dht(2, DHT22);  // En Wokwi usamos DHT22. Con tu DHT11 real: DHT11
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
