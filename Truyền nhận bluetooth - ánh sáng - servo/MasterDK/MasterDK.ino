#include<SoftwareSerial.h>
SoftwareSerial BTSerial(3,2);
int LIGHT = 0;
int val = 0;
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
}

void loop() {
  int temp = analogRead(LIGHT);
  if(temp > 700){
    Serial.println(temp);
    BTSerial.write(val);
    delay(2000);
  }
  delay(100);
}
