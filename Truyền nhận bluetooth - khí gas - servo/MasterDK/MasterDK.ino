#include<SoftwareSerial.h>
SoftwareSerial BTSerial(3,2);
int GasPin = 0;
int send = 0;
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
}

void loop() {
  int val = analogRead(GasPin);
  Serial.println(val, DEC);
  if(val > 600){
    Serial.println("Warning");
    BTSerial.write(send);
    delay(2000);
  }
  delay(100);
}
