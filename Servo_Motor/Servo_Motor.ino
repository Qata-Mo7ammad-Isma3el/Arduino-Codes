/*
  • Servo motors:
    • Servos have integrated gears and a shaft that can be precisely controlled.
    Standard servos allow the shaft to be positioned at various angles, usually
    between O and 180 degrees
    • have three wires: power, ground, and signal.
    • The power wire is typically red, and should be connected to the 5V pin on the
    Arduino board
    • The ground wire is typically black or brown should be connected to a ground
    pin on the Arduino board
    • The signal pin is typically yellow, orange or white and should be connected to
    a digital pin on the Arduino board
*/

//lets play with Servo motors , push buttons and LED lights
#include <Servo.h>
int Servo_pin = 13;
Servo my_Servo;
int switch_pins[] = { 12, 11, 10, 9 };
int LED_pins[] = { 8, 7, 4 };
int RGB_pins[] = { 6, 5, 3 };
void RGB(int *Brightness) {
  for (int i = 0; i < 3; i++) {
    analogWrite(RGB_pins[i], Brightness[i]);
  }
  delay(1000);
  for (int i = 0; i < 3; i++) {
    analogWrite(RGB_pins[i], 0);
  }
  delay(1000);
}
void setup() {
  my_Servo.attach(Servo_pin);
  for (int i = 0; i < 4; i++) {
    pinMode(switch_pins[i], INPUT);
  }
  for (int i = 0; i < 3; i++) {
    pinMode(LED_pins[i], OUTPUT);
    pinMode(RGB_pins[i], OUTPUT);
  }
}

void loop() {
  if (digitalRead(switch_pins[0]) == HIGH) {
    my_Servo.write(0);
    digitalWrite(LED_pins[0], HIGH);
    delay(500);
    digitalWrite(LED_pins[0], LOW);
  } else if (digitalRead(switch_pins[1]) == HIGH) {
    my_Servo.write(90);
    digitalWrite(LED_pins[1], HIGH);
    delay(500);
    digitalWrite(LED_pins[1], LOW);
  } else if (digitalRead(switch_pins[2]) == HIGH) {
    my_Servo.write(180);
    digitalWrite(LED_pins[2], HIGH);
    delay(500);
    digitalWrite(LED_pins[2], LOW);
  } else if (digitalRead(switch_pins[3]) == HIGH) {
    int Brightness[3] = { random(255), random(255), random(255) };
    for (int i = 0; i <= 180; i += 45) {
      RGB(Brightness);
      my_Servo.write(i);
      delay(500);
    }
    my_Servo.write(0);
  }
}
