#include<SoftwareSerial.h>
#include "DHT.h"
#define DHT11_PIN 6
#define DHTType DHT11
DHT HT(DHT11_PIN, DHTType);
float humi;
float tempC;
float tempF;
SoftwareSerial BTSerial(3,2);
int val = 0;
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  HT.begin();
  delay(1000);
}

void loop() {
  humi = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);
  Serial.println(tempC);
  if(tempC > 33){
    val = 0;
    BTSerial.write(val);
    delay(2000);
  } else {
    val = 1;
    BTSerial.write(val);
  }
  delay(100);
}
