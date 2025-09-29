//Kết nối động cơ A
int enA = 9;
int in1 = 8;
int in2 = 7;

//Kết nối động cơ B
// int enB = 3;
// int in3 = 5;
// int in4 = 4;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  for(int i = 10; i <= 13; i++){
    pinMode(i, INPUT);
  }
  pinMode(2, INPUT);
  //Set tất cả các chân điều khiển động cơ thành output
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  // pinMode(enB, OUTPUT);
  // pinMode(in3, OUTPUT);
  // pinMode(in4, OUTPUT);
  // Tắt tất cả các động cơ - Trạng thái ban đầu
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  // Mode 1: Stop
  // digitalWrite(in1, LOW);
  // digitalWrite(in2, LOW);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, LOW);

  //Mode 2: Xoay cùng chiều kim đồng hồ
  // analogWrite(enA, 255);
  // digitalWrite(in1, HIGH);
  // digitalWrite(in2, LOW);
  // analogWrite(enB, 255);
  // digitalWrite(in3, HIGH);
  // digitalWrite(in4, LOW);

  //Mode 3: Xoay ngược chiều kim đồng hồ
  // analogWrite(enA, 255);
  // digitalWrite(in1, LOW);
  // digitalWrite(in2, HIGH);
  // analogWrite(enB, 255);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, HIGH);

  //Mode 4: Tăng tốc động cơ
  //Tắt tất cả các động cơ
  // digitalWrite(in1, LOW);
  // digitalWrite(in2, LOW);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, LOW);
  //Khởi động các động cơ
  // analogWrite(enA, 255);
  // digitalWrite(in1, LOW);
  // digitalWrite(in2, HIGH);
  // analogWrite(enB, 255);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, HIGH);
  // for(int i = 0; i < 256; i++){
  //   analogWrite(enA, i);
    // analogWrite(enB, i);
    // delay(20);
  // }

  // Mode 5: Giảm tốc động cơ
  // Tắt tất cả các động cơ
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, LOW);
  // Khởi động các động cơ
  analogWrite(enA, 255);
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  // analogWrite(enB, 255);
  // digitalWrite(in3, LOW);
  // digitalWrite(in4, HIGH);
  for(int i = 255; i >= 0; i--){
    analogWrite(enA, i);
    // analogWrite(enB, i);
    delay(20);
  }
}
