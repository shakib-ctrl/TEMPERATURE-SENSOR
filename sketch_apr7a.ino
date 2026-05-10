#include <Servo.h>

Servo myservo;

int trigPin = 9;
int echoPin = 10;
int buzzer = 7;

long duration;
int distance;

void setup() {

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(buzzer, OUTPUT);

  myservo.attach(6);

  myservo.write(0);

  Serial.begin(9600);
}

void loop() {

  // Ultrasonic trigger
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Read echo
  duration = pulseIn(echoPin, HIGH);

  // Distance calculate
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.println(distance);

  // Condition
  if(distance < 20) {

    digitalWrite(buzzer, HIGH);

    myservo.write(90);

  }
  else {

    digitalWrite(buzzer, LOW);

    myservo.write(0);
  }

  delay(200);
}