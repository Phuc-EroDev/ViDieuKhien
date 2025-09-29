#include<SoftwareSerial.h>
#include <Servo.h>
Servo myServo;
SoftwareSerial BTSerial(3,2);
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  myServo.attach(9);
}

void loop() {
    int val = BTSerial.read();
    Serial.println(val);
    if(val == 0){
      //vị trí ban đầu
      myServo.write(0);
      delay(1000);
      //vị trí 90 độ so với vị trí ban đầu  
      myServo.write(90);
      delay(1000);
    }
    delay(100);
}
