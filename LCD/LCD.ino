/*
  • LCD:
  • Arduino Library for HD44780 driver
  • LCD 16x2:
    • GND: connect to ground
    • vcc: +5V
    • VO: Control the contrast (Potentiometer)
    • RS: Re ister select, that controls where in the LCD's memory you're writing data to. Connect
    to digi al pin on Arduino
    • R/W: Read/ Write mode. For Writing connect to ground!
    • E: Enable writing to register. Connect to digital pin on Arduino
    • DO-D8: The bits that you're writing to a register. Connect 4 of them to digital pin on Arduino
    (4bit mode)
    • LED+: Anode of the backlight LED. Connect with resistor to +5V
    • LED-: Cathode of the backlight LED. Connect to ground.
*/

/*
  Pin	  Name	     Description
  1	    VSS	       Pin used for grounding the LCD
  2	    VDD	       Pin used for connecting voltage supply with LCD
  3	    V0	       Pin used for controlling the brightness of the display module
  4	    RS	       Pins for selection of data and command register
  5	    RW	       Pin for using the write register of LCD
  6	    E	         Pin used for sending the data to the data pins of LCD
  7-14	D0-D7	     Data pins of the LCD
  15	  A/LED+	   Anode for the backlight of LCD
  16	  K/LED-	   Cathode for the backlight of LCD
*/
/*
  connections:
    • VSS/GND => 0v GND
    • VDD/vcc => 5v
    • V0	=> Wiper of the potentiometer
    • RS => digital pin (8)
    • RW => 0v GND
    • E	=> digital pin (9)
    • D0-D7	=> digital pin (D4 pin (4) , D5 pin (5) , D6 pin (6) , D7 pin (7) )
    • A/LED+ =>  5v with resistor of 220 ohm 
    • K/LED- => 0v GND
• 
*/
//lets play with LCD
#include <LiquidCrystal.h>
//pins
int RS = 8, E = 9, D4 = 4, D5 = 5, D6 = 6, D7 = 7;
LiquidCrystal LCD(RS, E, D4, D5, D6, D7);
int analogpin = A0;
int input_array[] = { 13, 12, 11 };

void setup() {
  LCD.begin(16, 2);
  for (int i = 0; i < 3; i++) {
    pinMode(input_array[i], INPUT);
  }
  LCD.print("Power ON")
}

void loop() {
  if (digitalRead(input_array[0]) == HIGH) {
    LCD.clear();
    LCD.setCursor(0, 0);
    LCD.print("switch 1");
    LCD.setCursor(0, 1);
    LCD.print("mohammad ismail");
    delay(500);
  } else if (digitalRead(input_array[1]) == HIGH) {
    LCD.clear();
    LCD.setCursor(0, 0);
    LCD.print("switch 2");
    LCD.setCursor(0, 1);
    LCD.print("ahmad ismail");
    delay(500);
  } else if (digitalRead(input_array[2]) == HIGH) {
    LCD.clear();
    LCD.setCursor(0, 0);
    LCD.print("switch 3");
    LCD.setCursor(0, 1);
    LCD.print("ismail ismail");
    delay(500);
  }
}
