/*

void loop(){
  for(int i=0; i<100; i++){
    do somthing; 
  }
  Readbutton=digitalRead(pushbutton);
  if(Readbutton == HIGH){
    do something very important;
  }
}

    if you are in the for Loop and someone push the button then you 
    have to handle this interrupt Aka "external interrupt" , 
    the if a statement in this code is there to do something that is 
    very important and cannot wait until the loop finish.


  • External Interrupt:
    • Are used for important and high priority Tasks.
    • When an interrupt is triggered (change on a digital Pin), the normal operation
    and running of your program in the void loop() is halted temporarily
    • Interrupt is a signal that allows a function (ISR) to be called at any timev.within
    a Sketch.
  • The Arduino Uno offers two interrupts that are available pins 2 and 3.
    • When properly configured, the Arduino will monitor the voltage
    the pins.


    • How to configure an Interrupt:
     attachInterrupt(digitalPinTolnterrupt(x) , ISR , Mode)
    • digitalPinTolnterrupt(x): Takes the pin number x and change it to interrupt mode
    • ISR: the ISR (interrupt service routine) to call when the interrupt occurs; this function 
           must take no parameters and return nothing (void)
    • Mode:
      • LOW: to trigger the interrupt whenever the pin is low.
      • CHANGE: to trigger the interrupt whenever the pin changes value
      • RISING: to trigger when the pin goes from low to high
      • Falling: for when the pin goes from high to low.

    • Rules:
      • Use volatile for any variable in the ISR Function
      • Keep short
      • Don't use delay in ISR!
*/
/*  
  • digital pins default to inputs, so they don't need to be explicitly
    declared as inputs with pinMode() when you're using them as inputs. 
  */

#include <LiquidCrystal.h>
int RS = 8, E = 9, D4 = 4, D5 = 5, D6 = 6, D7 = 7;
LiquidCrystal LCD(RS, E, D4, D5, D6, D7);
const byte push_pin = 3, LED_pin = 13;
volatile int push_state = LOW;
void setup() {
  pinMode(LED_pin, OUTPUT);
  pinMode(push_pin, INPUT);
  Serial.begin(9600);
  attachInterrupt(digitalPinToInterrupt(3), ISR_Button, RISING);
}

void loop() {
  char buffer[10];
  for (int counter = 0; counter < 20; counter++) {
    LCD.clear();
    LCD.setCursor(0, 0);
    sprintf(buffer, "counter = %d", counter);
    LCD.print(buffer);
    Serial.println(buffer);
    delay(500);
  }
}

inline void ISR_Button() {
  LCD.clear();
  LCD.print("interrupt occur");
  Serial.println("interrupt occur");
  (push_state == LOW) ? Turn_on(LED_pin) : Turn_off(LED_pin);
}

inline void Turn_on(int LED_pin ) { push_state = HIGH; digitalWrite(LED_pin, HIGH); }
inline void Turn_off(int LED_pin) { push_state = LOW; digitalWrite(LED_pin, LOW); }
