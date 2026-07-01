#include<Servo.h>
Servo myservo;
Servo myservo1;

void setup() {
  myservo.attach(6);
  myservo1.attach(9);

}

void loop() {
  myservo.write(0);
  myservo1.write(180);
  delay(3000);
  myservo.write(30);
  myservo1.write(150);
  delay(3000);
  myservo.write(60);
  myservo1.write(120);
  delay(3000);
  myservo.write(90);
  myservo1.write(90);
  delay(3000);
  myservo.write(120);
  myservo1.write(60);
  delay(3000);
  myservo.write(150);
  myservo1.write(30);
  delay(3000);
  myservo.write(180);
  myservo1.write(0);
  delay(3000);

}
