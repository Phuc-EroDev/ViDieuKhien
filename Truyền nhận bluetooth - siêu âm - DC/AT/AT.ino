#include <SoftwareSerial.h>
SoftwareSerial BT(3,2); // TX , RX
void setup() {
  // put your setup code here, to run once:
    Serial.begin(9600);
    BT.begin(38400);

}

void loop() {
  // Read from HC=05 TO Arduno
  if (BT.available()){
      Serial.write(BT.read());
  }
      
  //Read frm Adruno to HC 05
  if (Serial.available()){
      BT.write(Serial.read());
  }
}
