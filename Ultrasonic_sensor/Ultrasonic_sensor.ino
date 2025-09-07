/*
  • The HC-SR04 ultrasonic sensor uses sonar to determine distance to an
  object (2cm-400cm)
    • Emitting sound waves at a frequency too high for humans to hear.
    • Wait for the sound to be reflected back
    • Calculating distance based on the time required
    • Distance =(Travel time/2).Speed of sound
    • Speed of sound 343 m/s (0.0343 cm/us)
*/

#include <LiquidCrystal.h>
//pins
int RS = 9, E = 8, D4 = 4, D5 = 5, D6 = 6, D7 = 7;
LiquidCrystal LCD(RS, E, D4, D5, D6, D7);
const byte Trigger_pin = 3, Echo_pin = 2, piezo_pin = 10;
unsigned long travel_time = 0;
int Distance = 0;
void setup() {
  LCD.begin(16, 2);
  LCD.print("POWER ON!");
  Serial.begin(9600);
  //--------------------------
  pinMode(Trigger_pin, OUTPUT);
  pinMode(Echo_pin, LOW);
  pinMode(piezo_pin, OUTPUT);
}

void loop() {

  digitalWrite(Trigger_pin, LOW);
  delayMicroseconds(2);
  digitalWrite(Trigger_pin, HIGH);
  delayMicroseconds(10);
  digitalWrite(Trigger_pin, LOW);
  travel_time = pulseIn(Echo_pin, HIGH);
  Distance = (travel_time / 2) * 0.0343;
  //------------------------------------------
  char buffer[15];
  sprintf(buffer, "Distance: %dcm", Distance);
  LCD.setCursor(0, 1);
  LCD.print(buffer);
  Serial.println(buffer);
  //------------------------------------------
  (Distance >= 100) ? tone(piezo_pin, 340, 150) : tone(piezo_pin, 540, 150);
  delay(500);
}
