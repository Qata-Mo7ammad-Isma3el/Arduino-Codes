/*
  • delay():
    • Pauses the program for the amount of time (in milliseconds) specified as
    parameter.
    • it brings most other activity to a halt.
  • millis():
    • Returns the number of milliseconds passed since the Arduino board began
    running the current program. This number will overflow (go back to zero),
    after approximately 50 days.
    • Don't stop the execution of the program!
*/
#include <stdio.h>

int digital_pin = 13;
unsigned long previous_time = 0;
unsigned long delay_time = 1000;
int led_state = LOW;
void setup() {
  pinMode(digital_pin, OUTPUT);
  Serial.begin(9600);
}
void loop() {
  //BlinkwithDelay();
  BlinkwithMillis();
}


void BlinkwithMillis() {
  char buffer[10];
  static int i = 0;
  unsigned long current_time = millis();
  if (current_time - previous_time > delay_time) {
    previous_time=current_time;
    if(led_state==HIGH){
      led_state=LOW;
    }else{
      led_state=HIGH;
    }
  }
  digitalWrite(digital_pin , led_state);
  sprintf(buffer, "test[%d]", i++);
  Serial.println(buffer);
}
void BlinkwithDelay() {
  char buffer[10];
  static int i = 0;
  digitalWrite(digital_pin, HIGH);
  delay(1000);
  digitalWrite(digital_pin, LOW);
  delay(1000);
  sprintf(buffer, "test[%d]", i++);
  Serial.println(buffer);
}
