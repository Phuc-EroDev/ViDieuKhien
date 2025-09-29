#include<SoftwareSerial.h>
  SoftwareSerial BTSerial(3,2);
 // int Button =4;
  #define LINE 7
int val = 0;
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
 // pinMode(Button,INPUT_PULLUP);
}

void loop() {
  val = digitalRead(LINE);
  Serial.println(val);
  BTSerial.write(val);
  if(val == 0){
    delay(2000);
  }
}
