/*
  • Temperature measurement:
    • Use of TMP36, temperature sensor
    • Connection to analog pin
    we will use TMP36 this kind of sensors can measure a temperature from -50 to 125 in celsius
    the arduino will receive a voltage value in analog form (0 , 1023) 
    in order to convert it you must use conversion formula => value = (vin * 1023)/5
      analog       value   
        0v     =>    0
        2.5v   =>   511 
        5v     =>   1023

    the sensor have 3 terminals power(operating voltage 2.7v - 5.5v) , Vout (analog pin) , GND(0v) 
*/


// lets play with TMP36 and some LED lights
int output_array[] = { 13, 12, 11, 10, 9, 8, 7, 6, 5 };
int analogpin = A0;

void setup() {
  for (int i = 0; i < 9; i++) {
    pinMode(output_array[i], OUTPUT);
  }
  Serial.begin(9600);
}
void loop() {  //114
  int value = analogRead(analogpin);
  Serial.println(value);
  if (value > 84 && value <= 104) {
    digitalWrite(output_array[3], LOW);  //for the first Red LEd
    digitalWrite(output_array[4], HIGH);
    for (int i = 5; i < 9; i++) {
      digitalWrite(output_array[i], LOW);
    }
    delay(1000);
  } else if (value > 63 && value <= 84) {
    digitalWrite(output_array[5], HIGH);
    for (int i = 6; i < 9; i++) {
      digitalWrite(output_array[i], LOW);
    }
    delay(1000);
  } else if (value > 43 && value <= 63) {
    digitalWrite(output_array[6], HIGH);
    for (int i = 7; i < 9; i++) {
      digitalWrite(output_array[i], LOW);
    }
    delay(1000);
  } else if (value > 20 && value <= 43) {
    digitalWrite(output_array[7], HIGH);
    digitalWrite(output_array[8], LOW);
    delay(1000);
  } else if (value <= 20) {
    digitalWrite(output_array[8], HIGH);
    delay(1000);
  } else if (value > 104 && value <= 166) {
    digitalWrite(output_array[3], HIGH);
    for (int i = 2; i >= 0; i--) {
      digitalWrite(output_array[i], LOW);
    }
    delay(1000);
  } else if (value > 166 && value <= 229) {
    digitalWrite(output_array[2], HIGH);
    for (int i = 1; i >= 0; i--) {
      digitalWrite(output_array[i], LOW);
    }
    delay(1000);
  } else if (value > 229 && value <= 295) {
    digitalWrite(output_array[1], HIGH);
    digitalWrite(output_array[0], LOW);
    delay(1000);
  } else if (value >= 125) {
    digitalWrite(output_array[0], HIGH);
    delay(1000);
  }
}
