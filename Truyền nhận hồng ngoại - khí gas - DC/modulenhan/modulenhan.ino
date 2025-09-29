#include "IRremote.h"
const int RECV_Pin = 3;
IRrecv irrecv(RECV_Pin);
decode_results results;
int enA = 9;
int in1 = 8;
int in2 = 7;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  irrecv.enableIRIn();
  //Set tất cả các chân điều khiển động cơ thành output
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
}

void loop() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  // put your main code here, to run repeatedly:
  if(irrecv.decode(&results)){
    if(results.bits > 0){
      Serial.println(results.value);
      if(results.value == 0x101){
        digitalWrite(in1, LOW);
        digitalWrite(in2, LOW);
        // digitalWrite(in3, LOW);
        // digitalWrite(in4, LOW);
        // Khởi động các động cơ
        analogWrite(enA, 255);
        digitalWrite(in1, LOW);
        digitalWrite(in2, HIGH);
        // analogWrite(enB, 255);
        // digitalWrite(in3, LOW);
        // digitalWrite(in4, HIGH);
        for(int i = 255; i >= 245; i--){
          analogWrite(enA, i);
          // analogWrite(enB, i);
          delay(20);
        }
      }
    }
    irrecv.resume();
  }
}