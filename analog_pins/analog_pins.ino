/*
  analog signals vs digital signals
   digital signals: 2 values , "HIGH" and "LOW" or 0v and 5v
   analog signals: any value between 0v and 5v

   Analog pins on Arduino can read an analog voltage and convert it to a number
    • Arduino has an ADC with a resolution of 10bit
    • This means the analog values between OV and 5V could be expressed as
      values between O and 1023 (2^10-1)
    
    conversion formula => value = (vin * 1023)/5
      analog       value   
        0v     =>    0
        2.5v   =>   511 
        5v     =>   1023
    analog pins in the arduino board are => A0 , A1 , A2 , A3 , A4 , A5 
    analog pins are always used to read data and they don't require to be 
    defined using pinMode() function cause they are INPUT pins only
*/

// as usual lets play with analog pins and RGB LED lights

int analog_pins[] = { A0, A1};  // A0 => 3.3v , A1 => 5v
int PWM_pins[] = { 11, 10, 9 }; 
void RGB(int *brightness_array) {
  for (int i = 0; i < 3; i++) {
    analogWrite(PWM_pins[i], brightness_array[i]);
  }
  delay(500);
  for (int i = 0; i < 3; i++) {
    analogWrite(PWM_pins[i], 0);
  }
}
void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(PWM_pins[i], OUTPUT);
  }
}

void loop() {
   if (analogRead(analog_pins[1]) == 1023) {
    int brightness_array[3]={255, 0, 0};
    RGB(brightness_array);
  }
  else if(analogRead(analog_pins[0]) == 675){
    int brightness_array[3]={0, 255, 0};
    RGB(brightness_array);
  }
}
