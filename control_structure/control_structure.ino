/*
  if and else statements 

  if(condition){
    statement
  }
  else{
    statement
  }
  the idea of using control structures is that you have multiple 
  scenarios and for each one you need to do a specific action.
*/
//lets play with control structures and push buttons
int input_array[3] = { 7, 6, 5 };
int output_array[3] = { 13, 12, 11 };
//13 => red && button => 7
//12 => yellow && button => 6
//13 => green && button => 5

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(input_array[i], INPUT);
    pinMode(output_array[i], OUTPUT);
  }
}

void loop() {
  if (digitalRead(input_array[0]) == HIGH) {
    digitalWrite(output_array[0], HIGH);
    digitalWrite(output_array[1], LOW);
    digitalWrite(output_array[2], LOW);

  } else if (digitalRead(input_array[1]) == HIGH) {
    digitalWrite(output_array[1], HIGH);
    digitalWrite(output_array[0], LOW);
    digitalWrite(output_array[2], LOW);

  } else if (digitalRead(input_array[2]) == HIGH) {
    digitalWrite(output_array[2], HIGH);
    digitalWrite(output_array[0], LOW);
    digitalWrite(output_array[1], LOW);
  }
}
