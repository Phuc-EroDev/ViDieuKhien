#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include "html.h"

bool isTurnON = false;

// =======Servo===========
// #include <Servo.h>
// Servo myServo;
// =======================

// ==========Bước===========
// int step_number = 0;
// =========================

ESP8266WebServer webServer(80);
// char* ssid = "Mây1504";
// char* pass = "21082002";
char* ssid = "IPHONE";
char* pass = "hung1234";
int GasPin = 0;  //A0
int val;

void setup(){

  // ========Servo===========

  // myServo.attach(D1);

  // ========================

  // ==========Bước==========
  // pinMode(D1, OUTPUT);
  // pinMode(D2, OUTPUT);
  // pinMode(D3, OUTPUT);
  // pinMode(D4, OUTPUT);
  // ========================

  // ===========DC===========
  // pinMode(D5, OUTPUT);
  // pinMode(D2, OUTPUT);
  // pinMode(D3, OUTPUT);

  // digitalWrite(D2, LOW);
  // digitalWrite(D3, LOW);
  // ========================

  WiFi.begin(ssid,pass);
  Serial.begin(9600);
  Serial.println("Connecting");
  while(WiFi.status()!=WL_CONNECTED){
    delay(500);
    Serial.print("...");
  }
  Serial.println(WiFi.localIP());

  webServer.on("/",mainpage);
  webServer.on("/docnongdokhigas",docdulieukhigas);

  webServer.on("/turnON",turnON);
  webServer.on("/turnOFF",turnOFF);

  webServer.begin();


  WiFi.mode(WIFI_AP_STA);
  while(WiFi.status()!=WL_CONNECTED){
    delay(500);
    Serial.print("...");
  }
  Serial.println("connect");
  Serial.print("ip thu duoc: ");
  Serial.print(WiFi.localIP());
  WiFi.softAP("hahahaha", "22222222");
  Serial.print("\nip phat ra: ");
  Serial.print(WiFi.softAPIP()); 
  delay(1000);
}
void loop(){
  webServer.handleClient();

  if(isTurnON){

    // ===========Servo===========
    // myServo.write(0);
    // delay(300);
    // myServo.write(180);
    // delay(300);
    // ===========================

    // =============Bước==============
    // for(int i = 0; i < 2048 / 4; i++){
    //   OneStep(true); //truyền tham số true/false là chiều quay của động cơ
    //   delay(2);
    // }
    // delay(1000);
    // ================================


    // ==============DC==================
    // Serial.println("DC");
    // analogWrite(D5, 255);
    // digitalWrite(D2, HIGH);
    // digitalWrite(D3, LOW);
    // ==================================
  }
  // =================DC=================
  // else{
  //   digitalWrite(D2, LOW);
  //   digitalWrite(D3, LOW);
  // }
  // ====================================
}

void mainpage(){
  String s = FPSTR(MainPage);
  webServer.send(200,"text/html",s);
}

void docdulieukhigas(){
  val = analogRead(GasPin);
  Serial.println(val, DEC);
  String sval = String(val);
  Serial.println(sval);
  if(isnan(val)){
    webServer.send(200, "text/plain", "Cảm biến không hoạt động");
  } else {
    webServer.send(200, "text/plain", sval);
  }
}

void turnON(){
  isTurnON = true;
  String s = FPSTR(MainPage);
  webServer.send(200,"text/html",s);
}

void turnOFF(){
  isTurnON = false;
  String s = FPSTR(MainPage);
  webServer.send(200,"text/html",s);
}


// =============Bước==================
// void OneStep(bool dir){
//   if(dir){
//     switch(step_number){
//       case 0:
//         digitalWrite(D1, HIGH);
//         digitalWrite(D2, LOW);
//         digitalWrite(D3, LOW);
//         digitalWrite(D4, LOW);
//         break;
//       case 1:
//         digitalWrite(D1, LOW);
//         digitalWrite(D2, HIGH);
//         digitalWrite(D3, LOW);
//         digitalWrite(D4, LOW);
//         break;
//       case 2:
//         digitalWrite(D1, LOW);
//         digitalWrite(D2, LOW);
//         digitalWrite(D3, HIGH);
//         digitalWrite(D4, LOW);
//         break;
//       case 3:
//         digitalWrite(D1, LOW);
//         digitalWrite(D2, LOW);
//         digitalWrite(D3, LOW);
//         digitalWrite(D4, HIGH);
//         break;
//     } 
//   }else{
//     switch(step_number){
//       case 0:
//         digitalWrite(D1, LOW);
//         digitalWrite(D2, LOW);
//         digitalWrite(D3, LOW);
//         digitalWrite(D4, HIGH);
//         break;
//       case 1:
//         digitalWrite(D1, LOW);
//         digitalWrite(D2, LOW);
//         digitalWrite(D3, HIGH);
//         digitalWrite(D4, LOW);
//         break;
//       case 2:
//         digitalWrite(D1, LOW);
//         digitalWrite(D2, HIGH);
//         digitalWrite(D3, LOW);
//         digitalWrite(D4, LOW);
//         break;
//       case 3:
//         digitalWrite(D1, HIGH);
//         digitalWrite(D2, LOW);
//         digitalWrite(D3, LOW);
//         digitalWrite(D4, LOW);
//         break;
//     } 
//   }
 
//   step_number++;
//   if(step_number > 3){
//     step_number = 0;
//   }
// }
// ================================