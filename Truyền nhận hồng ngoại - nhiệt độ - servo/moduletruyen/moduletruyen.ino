#include <IRremote.h>
#include "DHT.h" 
IRsend irsend(3);
#define DHT11_PIN 2
#define DHTType DHT11
DHT HT(DHT11_PIN, DHTType);
float humi;
float tempC;
float tempF;

void setup() { 
  Serial.begin(9600);
  HT.begin();
  delay(1000);
} 

void loop() {
  humi = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);
  
  Serial.print(" Temperature:");
  Serial.print(tempC);
  Serial.println("C");
  if(tempC < 33){
    irsend.sendRC5(0x100, 8); //send 0x0 code (8 bits) 
    delay(200);
  } else {
    irsend.sendRC5(0x101, 8); 
    delay(200);
  }
}