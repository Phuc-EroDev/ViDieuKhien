const int InfraredPin = 2;
int ALARM = 12;
void setup() {
  // put your setup code here, to run once:
  pinMode(ALARM, OUTPUT);
  pinMode(InfraredPin, INPUT);
  Serial.begin(9600);
}

void loop() {

  float sinVal;
  float toneVal;
  // put your main code here, to run repeatedly:
  if(digitalRead(InfraredPin) == HIGH){
    for(int i = 0; i < 180; i++){
      sinVal = sin(i * 3.1412 / 180);
      toneVal = 2000 + sinVal * 1000;
      tone(ALARM, toneVal);
      delay(2);
    }
    Serial.println("Moving");
  }
  else{
    noTone(ALARM);
    Serial.println("NOTHING");
  }
  delay(100);
}
