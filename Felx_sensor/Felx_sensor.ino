#define flexpin A0
#define Servopin 13
#include <Servo.h>
Servo my_Servo;
void setup() {
  Serial.begin(9600);
  my_Servo.attach(Servopin);
}

void loop() {
  int value = analogRead(flexpin);
  Serial.println(value);
  if (value == 256)
    my_Servo.write(0);
  else if (value == 128)
    my_Servo.write(90);
  else if (value == 59)
    my_Servo.write(180);
}