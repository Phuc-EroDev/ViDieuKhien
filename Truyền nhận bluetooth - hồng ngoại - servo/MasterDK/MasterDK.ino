#include<SoftwareSerial.h>
SoftwareSerial BTSerial(3,2);
const int InfraredPin = 7;
int val = 0;
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  pinMode(InfraredPin, INPUT);
}

void loop() {
  int val = 0;
  if(digitalRead(InfraredPin) == HIGH){
    Serial.println("Moving");
    BTSerial.write(val);
    delay(2000);
  }
  delay(100);
}
