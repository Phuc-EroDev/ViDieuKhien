// C++ code
//
const int trigPin = 5;
const int echoPin = 3;
int ALARM = 4;
float sinVal;
int toneVal;

long duration;
int distance;
void setup()
{
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop()
{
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
    for(int x = 0; x < 180; x++){
      sinVal = (sin(x * (3.1412 / 180)));
      toneVal = 2000 + (int(sinVal * 1000));
      tone(ALARM, toneVal);
      delay(2);
    }
  }else{
    noTone(ALARM);
  }
}
