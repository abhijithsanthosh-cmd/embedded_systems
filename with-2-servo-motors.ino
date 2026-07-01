#include <Servo.h>
Servo myservo;
Servo myservo1;
const int trigPin = 8;
const int echoPin = 10;
int red = 2;
int green = 3; 
//int buzz = 4;



long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  myservo.attach(9);
  myservo1.attach(11);
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
 // pinMode(buzz,OUTPUT);
  Serial.begin(9600);
}

void loop() {

  // Send ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
 
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if(distance<10)
  {
    myservo.write(0);
    myservo1.write(180);
  //  digitalWrite(buzz,HIGH);
    digitalWrite(red,HIGH);
    digitalWrite(green,LOW);
  }
  // else if(distance<30)
  // {
  //   myservo.write(100);
  //   myservo1.write(100);
  //   digitalWrite(red,HIGH);
  //   digitalWrite(buzz,LOW);
  //   digitalWrite(green,LOW);
  // }  
  else
  {
    myservo.write(180);
    myservo1.write(0);
    digitalWrite(green,HIGH);
    digitalWrite(red,LOW);
 //   digitalWrite(buzz,LOW);
   
  }


  delay(500);
}


