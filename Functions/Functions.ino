// it is important to use functions in your program for make it easyer and more efficient


/*
return_data_type function_name( data_type parameters_name){
  function body
}

*/
//lets code a simple RGB led program
//note: you must use a 220 ohm resistor with this type of led
#include <stdlib.h>
const int Rpin = 6, Gpin = 5, Bpin = 3;  //global variables and constant

void RGB(int R_Brightness, int G_Brightness, int B_Brightness) {
  analogWrite(Rpin, R_Brightness);
  analogWrite(Gpin, G_Brightness);
  analogWrite(Bpin, B_Brightness);
  delay(1000);
  analogWrite(Rpin, 0);
  analogWrite(Gpin, 0);
  analogWrite(Bpin, 0);
  delay(500);
}

void setup() {
  int arr_pin[3] = { 6, 5, 3 };
  for (int i = 0; i < 3; i++) {
    pinMode(arr_pin[i], OUTPUT);
  }
}

void loop() {
  int arr_Brightness[3] = { 255, 0, 0 };
  for (int i = 0; i < 3; i++) {
    arr_Brightness[i] = random(0, 255);
  }
  RGB(arr_Brightness[0], arr_Brightness[1], arr_Brightness[2]);
}
