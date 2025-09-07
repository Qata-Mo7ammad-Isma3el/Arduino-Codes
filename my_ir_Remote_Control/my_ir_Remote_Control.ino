/*
  • IR: Infrared
    • IR is undetectable to the human eye
    • IR LED repeatedly turns on and off, 38,000 time a second(PWM),
    to transmit information (38KHz)
    • 3 Pins: vcc, GND, OUT
    • OUT pin is HIGH when no signal is received
    • Usage of Arduino IRremote library
*/
#include <IRremote.h>
#include <LiquidCrystal.h>
int RS = 9, E = 8, D4 = 4, D5 = 5, D6 = 6, D7 = 7;
LiquidCrystal LCD(RS, E, D4, D5, D6, D7);
#define IR_RECEIVE_PIN 11
void setup() {
  LCD.begin(16, 2);
  Serial.begin(9600);
  String one = "Power On!";
  for (int i = 0; i < one.length(); i++) {
    LCD.print(one[i]);
  }

  LCD.setCursor(0, 1);
  Serial.println("Enable IR in!");
  LCD.print("Enable IR in!");
  IrReceiver.begin(IR_RECEIVE_PIN);  // Start the receiver
}
void loop() {
  if (IrReceiver.decode()) {
    Serial.println(IrReceiver.decodedIRData.decodedRawData, HEX);  
    LCD.setCursor(0, 1);
    LCD.print(IrReceiver.decodedIRData.decodedRawData, HEX);
    
  }
  delay(500);
}
