/*
  • Potentiometer:
    • Three terminal variable resistor
    • Connection to analog pin
  • Serial Port:
    • Used for the communication between Arduino and PC over USB
    • Pin 0 and Pin 1 are Rx and Tx of the serial port on arduino
*/

int analogpin=A0 , digitalpin=7;
void setup() {
  Serial.begin(9600);
  pinMode(digitalpin , OUTPUT);
}

void loop() {
  int value=analogRead(analogpin);
  if(value >= 511){
    digitalWrite(digitalpin , HIGH);
  }
  else{
    digitalWrite(digitalpin , LOW);
  }

 Serial.println(value);
 delay(1000);
}
