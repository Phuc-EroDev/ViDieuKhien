#include <IRremote.h> 
IRsend irsend(3);
const int trigPin = 5;
const int echoPin = 6;
long duration;
int distance;

void setup() { 
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
} 

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;
  
  Serial.print("Distance Measured = ");
  Serial.print(distance);
  Serial.println("cm");
  if(distance > 20){
    irsend.sendRC5(0x100, 8); //send 0x0 code (8 bits) 
    delay(200);
  } else {
    irsend.sendRC5(0x101, 8); 
    delay(200);
  }
}