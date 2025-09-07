/*
  • The L293D:
    • Control the speed and direction of Xmotors
    • 600mA output current per cha
    • 1,2EN (Pinl) controls the spee
    (connect to Arduino digital pir
    • IA (Pin2) and 2A(Pin7) Inputs/ direcffon
    (connect to Arduino digital pir
    • IY (Pin3) and 2 Y (Pin6) Output
    (connect to the DC Motor)
*/
/*
  Power1 => 5v
  Power2 => 9v battery
  Enable 1&2 => PWM pin 
  Enable 3&4 => PWM pin
  input1 && input2 => digital pin
  input3 && input4 => digital pin
  output1 && output 4 => Negative pin of motor 
  output2 && output 3 => positive pin of motor 
  Ground => 0v 
*/
const byte motorpin1=5 , motorpin2=6 , Enablepin=11;
int speed=255;
void setup() {
   pinMode(motorpin1 , OUTPUT);
   pinMode(motorpin2 , OUTPUT);
   pinMode(Enablepin , OUTPUT);
}

void loop() {
  analogWrite(Enablepin , speed);
  digitalWrite(motorpin1 , HIGH);
  digitalWrite(motorpin2 , LOW);
  // all you have to do is to set the pins motorpin1 and motorpin2 to HIGH and LOW
  // to control the direction of the motor 
}
