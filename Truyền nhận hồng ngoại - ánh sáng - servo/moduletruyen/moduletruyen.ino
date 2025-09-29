#include <IRremote.h> 
const int SEND_PIN = 3;
IRsend irsend(SEND_PIN);
int LIGHT = 0;
int val = 0;

void setup() { 
  Serial.begin(9600);
} 

void loop() {
  val = analogRead(LIGHT);
  Serial.println(val);
  if(val < 700){
    irsend.sendRC5(0x100, 8); //send 0x0 code (8 bits) 
    delay(200);
  } else {
    irsend.sendRC5(0x101, 8); 
    delay(200);
  }
}