#include "IRremote.h"
#include <Servo.h>
Servo myServo;
const int RECV_Pin = 3;
IRrecv irrecv(RECV_Pin);
decode_results results;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  irrecv.enableIRIn();
  myServo.attach(9);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(irrecv.decode(&results)){
    if(results.bits > 0){
      int state;
      Serial.println(results.value);
      if(results.value == 0x101){
        //vị trí ban đầu
        myServo.write(0);
        delay(1000);
        //vị trí 90 độ so với vị trí ban đầu  
        myServo.write(90);
        delay(1000);
      }
    }
    irrecv.resume();
  }
}