#include<SoftwareSerial.h>
//Kết nối động cơ A
int enA = 9;
int in1 = 8;
int in2 = 7;
SoftwareSerial BTSerial(3,2);
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  for(int i = 10; i <= 13; i++){
    pinMode(i, INPUT);
  }
  pinMode(2, INPUT);
  //Set tất cả các chân điều khiển động cơ thành output
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
}

void loop() {
    int val = BTSerial.read();
    Serial.println(val);
    if(val == 0){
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
    } else {
      digitalWrite(in1, LOW);
      digitalWrite(in2, LOW);
      // digitalWrite(in3, LOW);
      // digitalWrite(in4, LOW);
    }
}
