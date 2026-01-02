#include <Servo.h>

Servo Myservo;
int trigPin = 13;
int echoPin = 12;
int MLb = 10;
int MLa = 9;
int MRa = 8;
int MRb = 7;
int MRs = 6;
int MLs = 11;
int buzz = 5;
int IR = 2;
int IR_V;
long duration;
long distance;
int speed;
int counter;

void setup() {
  Serial.begin(9600);

  pinMode(MLa, OUTPUT);
  pinMode(MLb, OUTPUT);
  pinMode(MRa, OUTPUT);
  pinMode(MRb, OUTPUT);
  pinMode(MRs, OUTPUT);
  pinMode(MLs, OUTPUT);
  pinMode(buzz, OUTPUT);
  pinMode(IR, INPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Myservo.attach(3);
}

void loop() {
  Serial.begin(9600);

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  duration = pulseIn(echoPin, HIGH);
  distance = duration / 58.2;

  Serial.println(distance);
  delay(10);

  IR_V = digitalRead(IR);
  Serial.println(IR_V);

  if (distance > 30) {
    Myservo.write(90);
    Forward();
    IR_detection();
    //delay(1000);
    Forward();
    // delay(2000);
  }

  else if (distance <= 30) {
    speed = map(distance, 30, 15, 50, 0);
    Stop();

    MyServo();

    Reverse();
    //IR_detection();
    Stop();
    delay(100);

    Turn_R();
  }
}

void Forward() {
  digitalWrite(MRb, HIGH);
  digitalWrite(MRa, LOW);
  analogWrite(MRs, 53);
  digitalWrite(MLb, HIGH);
  digitalWrite(MLa, LOW);
  analogWrite(MLs, 53);
}

void Reverse() {
  digitalWrite(MRb, LOW);
  digitalWrite(MRa, HIGH);
  analogWrite(MRs, 80);
  digitalWrite(MLb, LOW);
  digitalWrite(MLa, HIGH);
  analogWrite(MLs, 80);
  delay(500);
}

void Turn_R() {
  digitalWrite(MRb, HIGH);
  digitalWrite(MRa, LOW);
  analogWrite(MRs, 100);
  digitalWrite(MLa, HIGH);
  digitalWrite(MLb, LOW);
  analogWrite(MLs, 100);
  delay(700);
}

void Stop() {
  digitalWrite(MRb, LOW);
  digitalWrite(MRa, LOW);
  analogWrite(MRs, 0);
  digitalWrite(MLb, LOW);
  digitalWrite(MLa, LOW);
  analogWrite(MLs, 0);
  delay(100);
}

void MyServo() {
  Myservo.write(0);
  delay(500);
  Myservo.write(180);
  delay(500);
  Myservo.write(90);
  delay(500);
}

void IR_detection() {

  if (IR_V == 1) {
    Stop();
    delay(1000);

    Stop();
    digitalWrite(buzz, HIGH);
    delay(1000);
    digitalWrite(buzz, LOW);
    delay(10);
    Forward();
    delay(500);

  }

  else {
    Forward();
    delay(1000);
  }
}
