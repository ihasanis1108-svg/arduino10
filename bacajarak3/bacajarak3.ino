#include <Servo.h>

Servo motor;
const int trigPin  = 10;
const int echoPin  = 12;
const int servoPin = 13;

long bacaJarak() {
  pinMode (trigPin,OUTPUT);
  digitalWrite (trigPin,LOW);
  delayMicroseconds (2);
  digitalWrite (trigPin,HIGH);
  delayMicroseconds (10);
  digitalWrite (trigPin,LOW);

  pinMode (echoPin,INPUT);
  long durasi = pulseIn(echoPin,HIGH);
  long jarak  = durasi/29/2;
  }

void setup() {
   motor.attach (servoPin);
    // put your setup code here, to run once:

}

void loop() {
 long jarak = bacaJarak();
 if(jarak<100){
  motor.write (90);
 }else{
  motor.write (0);
 } // put your main code here, to run repeatedly:
  delay (200); 
 
 
}
