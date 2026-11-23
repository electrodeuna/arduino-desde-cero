#include <DHT.h>

DHT dht(2, DHT22);  // En Wokwi usamos DHT22. Con tu DHT11 real: DHT11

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
