/*
PWM (Pulse Width Modulation)
The pinouts for many boards specify the recommended PWM pins with a tilde (~) symbol
pin number 3, 5, 6, 9, 10, 11 for arduino UNO 
you can use them for st read and write digital or analog signals 
*/

int digital_pin = 3;
int analog_pin = 5;
void setup() {
  pinMode(digital_pin, OUTPUT);
  pinMode(analog_pin, OUTPUT);
  //nothing will change it is just a declaration for pins mode
}

void loop() {
  // as usual when we are using a digital pin with simple blink program
  // PWM can be used as a digital pin it is not a problem 
  //void digitalWrite(uint8_t pin, uint8_t val) val could be HIGH or LOW
  digitalWrite(digital_pin, HIGH);
  delay(1000);
  digitalWrite(digital_pin, LOW);
  delay(1000);

  //in the PWM pin it will be a bit different here we will use analogWrite() function
  //analogWrite(uint8_t pin, int val) val could be:
  // val = 0 => duty cycle = 0%
  //val = 64 => duty cycle = 25%
  //val = 127 => duty cycle = 50%
  //val = 255 => duty cycle = 100%
  analogWrite(analog_pin, 255);
  delay(1000);
  analogWrite(analog_pin, 0);
  delay(1000);
}
