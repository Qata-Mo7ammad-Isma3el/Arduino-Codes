/*
  • HC-05 sends and Receives But , HC-06 only Receive using any device has Bluetooth
  • Universal Asynchronous Receiver Transmitter(UART protocol)
    • sends data or receives it with rate
  •What is the rate ?
     >Baud rate: 9600 
     for receiver and transmitter
     >Baud rate: 115200
  • The TX pin sends out (transmits) the digital signal
  • the RX pin listens (receives) for a digital signal.

  • HC-05 pins:
  1) VCC => 5v
  2) GND => 0v 
  3) TX => RX on the arduino 
  4) RX => TX on the arduion 
  note:you can add two resistors with 1K and 2K the
          HC-05 RX
              ||
    2k -------------- 1k
    ||                ||
    GND            arduino TX
    • the idea is to prevent your HC-05 from being in dangerous 
    ignore it for now and connect it normally
    5) Key ignore it for now 
    6) status ignore it for now
    • you need to know that the TX and the RX pins are used to upload your code to the 
    Arduino board so when you are connecting microcontroller like HC-05 in your circuit 
    whan you upload your code you must remove these two pins while the code is uploading.
    • to make things easier you can use the library called SoftwareSerial.h
    this library can let you use any two pins as TX and RX
*/

#include <SoftwareSerial.h>
SoftwareSerial my_Serial(10 , 9);//RX and TX
//bluetooth:TX => 10 , RX => 9
void setup() {
  my_Serial.begin(9600);
  Serial.begin(9600);
}

void loop() {
  if(my_Serial.available()){
    Serial.write(my_Serial.read());
  }  
  if(Serial.available()){
    my_Serial.write(Serial.read());
  }

}
