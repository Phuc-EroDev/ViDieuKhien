#include "DHT.h"
#define DHT11_PIN 2
#define DHTType DHT11
DHT HT(DHT11_PIN, DHTType);
float humi;
float tempC;
float tempF;
void setup(){
  Serial.begin(9600);
  HT.begin();
  delay(1000);
}
void loop(){
  humi = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);

  Serial.print("Humidity:");
  Serial.print(humi);
  Serial.print(" Temperature:");
  Serial.print(tempC);
  Serial.println("C");
  delay(2000);
}
