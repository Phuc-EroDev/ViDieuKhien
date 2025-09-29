#include<SoftwareSerial.h>
SoftwareSerial BTSerial(3,2);
const int trigPin = 5;
const int echoPin = 6;
int val = 0;

long duration;
int distance;
void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  val = 0;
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
  if(distance < 20){
    val = 0;
    Serial.println("Rotate");
    BTSerial.write(val);
    delay(300);
  } else {
    val = 1;
    BTSerial.write(val);
  }
  delay(100);
}
