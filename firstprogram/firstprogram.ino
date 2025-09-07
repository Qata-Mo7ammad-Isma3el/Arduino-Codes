


void setup() {
        /*
          Configures the specified pin to behave either as an input or an output.
          Syntax
          pinMode(pin, mode)

          Parameters
          pin: the Arduino pin number to set the mode of.
          mode: INPUT, OUTPUT          
        */           

     pinMode(13 , OUTPUT);
}

void loop() {
   /*
      Write a HIGH or a LOW value to a digital pin.
      Syntax
      digitalWrite(pin, value)

      Parameters
      pin: the Arduino pin number.
      value: HIGH or LOW.

      Returns
      Nothing      
    */
            dijitaWrite(13 , HIGH);
    /*
      Pauses the program for the amount of time (in milliseconds) specified as parameter. 
      (There are 1000 milliseconds in a second.)
      Syntax
      delay(ms)

      Parameters
      ms: the number of milliseconds to pause. Allowed data types: unsigned long.

      Returns
      Nothing
    
    */
  deleay(1000);

  
  dijitaWrite(13 , LOW);
  deleay(1000);
  

}
