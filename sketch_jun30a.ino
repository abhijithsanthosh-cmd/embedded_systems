const int trigPin = 9;
const int echoPin = 10;
int buzz = 4;
int green = 3;
int red = 7;
long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzz, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(red, OUTPUT);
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
    digitalWrite(red,LOW);
    digitalWrite(green,LOW);
    digitalWrite(buzz,HIGH);
  }
  else if(distance<30)
  {
    digitalWrite(red,HIGH);
    digitalWrite(green,LOW);
    digitalWrite(buzz,LOW);
  }
  else
  {

    digitalWrite(green,HIGH);
    digitalWrite(buzz,LOW);
    digitalWrite(red,LOW);
  }


  delay(500);
}


