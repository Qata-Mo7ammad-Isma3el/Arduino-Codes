/*
  repetition structure
  
 1- for(initialization; condition; expression){
  statements;
  }

 2- while(condtion){
    statements;
  }

 3- do{
    statements;
  }while(condtion);

  in the loop function (void loop(){}) every thing will repeat until 
  the program stop executing and more over the repetition structures will 
  help to make more loops for your program to save time and give you more clean code  
*/

//lets play with repetition structures and RGB LED lights
// i will use analogWrite() function (0 , 255) and the PWM pins
int input_array[3] = { 13, 12, 2 };
int RGB1_output_array[3] = { 11, 10, 9 };  // 11 R , 10 G , 9 B
int RGB2_output_array[3] = { 6, 5, 3 };    // // 6 R , 5 G , 3 B
class RGB {
  int output_array[3];
public:
  RGB(int *output_array) {
    for (int i = 0; i < 3; i++) {
      this->output_array[i] = output_array[i];
      pinMode(this->output_array[i], OUTPUT);
    }
  }

  void RGB_work(int *Brightness_array) {
    for (int i = 0; i < 3; i++) {
      analogWrite(output_array[i], Brightness_array[i]);
    }

    delay(500);

    for (int i = 0; i < 3; i++) {
      analogWrite(output_array[i], 0);
    }
  }
};

//13 => switch one
//12 => switch two
RGB RGB1(RGB1_output_array), RGB2(RGB2_output_array);  //global var
void setup() {
  int i = 0;
  while (i < 3) {
    pinMode(input_array[i], INPUT);
    i++;
  }
}

void loop() {
  int Brightness_array[3];
  for (int i = 0; i < 3; i++) {
    Brightness_array[i] = random(0, 255);
  }
  if (digitalRead(input_array[0]) == HIGH) {

    RGB1.RGB_work(Brightness_array);
  } else if (digitalRead(input_array[1]) == HIGH) {

    RGB2.RGB_work(Brightness_array);
  } else if (digitalRead(input_array[2]) == HIGH) {
    RGB1.RGB_work(Brightness_array);
    RGB2.RGB_work(Brightness_array);
  }
}





// pinMode()
// digitalWrite()
// digitalRead()
// analogWrite()
// analogRead()

