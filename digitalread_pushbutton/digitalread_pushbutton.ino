/*
  To obtain inputs from the board, whether digital or analog 
  we must use digitalRead() or analogRead() functions in this project 
  i will focus on digitalRead and pushbutton(HIGH and LOW)

  in push button the diagonal pins will be connected if
  I push the button and otherwise it will remain disconnected 
  and you must use a pull down resistor to make sure there is no Short Circuit will occur
*/

int output_pin = 3, input_pin = 4;
void setup() {
  //the pin mode will be input to get a velue from the pushbutton
  pinMode(input_pin, INPUT);
  pinMode(output_pin, OUTPUT);
}

void loop() {
  //int digitalRead(uint8_t pin) it will return an integer value whether HIGH or LOW
  int pinstate = digitalRead(input_pin);
  digitalWrite(output_pin, pinstate);
}
