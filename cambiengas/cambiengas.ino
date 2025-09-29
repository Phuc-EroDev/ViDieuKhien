int GasPin = 0;
int val;
int ALARM = 12;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ALARM, OUTPUT);
}

void loop() {
  float sinVal;
  float toneVal;
  // put your main code here, to run repeatedly:
  val = analogRead(GasPin);
  Serial.println(val, DEC);
  if(val < 200){
    for(int i = 0; i < 180; i++){
      sinVal = sin(i * 3.1412 / 180);
      toneVal = 2000 + sinVal * 1000;
      tone(ALARM, toneVal);
      delay(2);
    }
  }
  else{
    noTone(ALARM);
  }
  delay(100);
}
