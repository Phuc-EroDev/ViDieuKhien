#include <Servo.h>
Servo myServo;

void setup() {
  myServo.attach(9);
}

void loop() {
  //vị trí ban đầu
  myServo.write(0);
  delay(1000);
  //vị trí 90 độ so với vị trí ban đầu  
  myServo.write(90);
  delay(1000);
}
