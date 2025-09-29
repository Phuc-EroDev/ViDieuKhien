#include <IRremote.h> 
IRsend irsend(3);
int GasPin = 0;
int val;

void setup() { 
  Serial.begin(9600);
} 

void loop() {
  val = analogRead(GasPin);
  Serial.println(val, DEC);
  if(val < 800){
    irsend.sendRC5(0x100, 8); //send 0x0 code (8 bits) 
    delay(200);
  } else {
    irsend.sendRC5(0x101, 8); 
    delay(200);
  }
}