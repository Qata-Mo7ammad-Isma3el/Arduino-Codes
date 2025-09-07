/*
  • A Stepper motor, is a DC motor that divides a full rotation into a
  number of equal steps
  • Stepper motor 28BYJ-48
    • 2038 Steps in Revolution
  • Driver: ULN2003
*/
#include <Stepper.h>
// the number of steps in one revolution (28BYJ—48)
int steps = 2038;
// 4 Input Pins
byte IN1 = 12;
byte IN2 = 10;
byte IN3 = 11;
byte IN4 = 9;
// Create a Stepper Instance
Stepper stepper(steps, IN1, IN3, IN2, IN4);
//this motor can go from 1 to 15 RPM 
void setup() {
  stepper.setSpeed(5);
  stepper.step(steps);//the motor will move 360 degree
  delay(1000);
  stepper.setSpeed(5);
  stepper.step(-steps);//the motor will move 360 degree in the opposite direction
  delay(1000);
}

void loop() {
}
