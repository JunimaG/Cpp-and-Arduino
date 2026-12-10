#include <Servo.h>

const int trigPin = 9;
const int echoPin = 10;
Servo miServo;

void setup(){
  Serial.begin(9600);
  miServo.attach(6);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  miServo.write(90);
}

void loop(){
  long duracion;
  float distancia;
  
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duracion = pulseIn(echoPin, HIGH);
  distancia = duracion * 0.034 / 2;
  
  Serial.print("Distancia; ");
  Serial.println(distancia);
  
  if (distancia >= 2 && distancia <= 30){
    miServo.write(180);
  }else if (distancia >= 35 && distancia <= 60){
  miServo.write(0);
  }else{
    miServo.write(90);
  }
  delay(500);
}