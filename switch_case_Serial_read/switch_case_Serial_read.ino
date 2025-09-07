/*
  • Switch case statement:
    • switch(variable){
    case '1' : Do somthing;
                  break;
    case '2' : Do somthing;
                  break;
    .
    .
    .
    default : Do somthing;
                  break;
    }
  • Serial.read()
    • How to read character from the serial monitor and take actions based on the character
*/

//lets play with some LEDs
#include <LiquidCrystal.h>
int RS = 8, E = 9, D4 = 4, D5 = 5, D6 = 6, D7 = 7;
LiquidCrystal LCD(RS, E, D4, D5, D6, D7);
byte output_pins[] = { 13, 12, 11 };
void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(output_pins[i], OUTPUT);
  }
  LCD.begin(16, 2);
  LCD.print("Power ON");
    Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    char fromSerial = Serial.read();
    switch (fromSerial) {
      case '1':
        Turn_on(output_pins[0]);
        LCD.clear();
        LCD.print("Red LED on!");
        break;
      case '2':
        Turn_on(output_pins[1]);
        LCD.clear();
        LCD.print("Yellow LED on!");
        break;
      case '3':
        Turn_on(output_pins[2]);
        LCD.clear();
        LCD.print("Green LED on!");
        break;
      case '4':
        Turn_off(output_pins[0]);
        LCD.clear();
        LCD.print("Red LED off!");
        break;
      case '5':
        Turn_off(output_pins[1]);
        LCD.clear();
        LCD.print("Yellow LED off!");
        break;
      case '6':
        Turn_off(output_pins[2]);
        LCD.clear();
        LCD.print("Green LED off!");
        break;
      default:
        Serial.print("unavailable char");
        LCD.clear();
        LCD.print("unavailable char");
        break;
    }
  }
}

inline void Turn_on(int pin) {
  digitalWrite(pin, HIGH);
}
inline void Turn_off(int pin) {
  digitalWrite(pin, LOW);
}
