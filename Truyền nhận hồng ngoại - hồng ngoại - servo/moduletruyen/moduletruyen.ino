#include <IRremote.h> 
IRsend irsend(3);
const int InfraredPin = 2;

void setup() { 
  pinMode(InfraredPin, INPUT);
  Serial.begin(9600);
} 

void loop() {
  if(digitalRead(InfraredPin) == LOW){
    Serial.println("NOTHING");
    irsend.sendRC5(0x100, 8); //send 0x0 code (8 bits) 
    delay(200);
  } else {
    Serial.println("Moving");
    irsend.sendRC5(0x101, 8); 
    delay(1000);
  }
}