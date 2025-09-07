/*
        A B C D E the_F G
  0 =>  1 1 1 1 1 1 0
  1 =>  0 1 1 0 0 0 0 
  2 =>  1 1 0 1 1 0 1
  3 =>  1 1 1 1 0 0 1
  4 =>  0 1 1 0 0 1 1
  5 =>  1 0 1 1 0 1 1 
  6 =>  1 0 1 1 1 1 1
  7 =>  1 1 1 0 0 0 0
  8 =>  1 1 1 1 1 1 1
  9 =>  1 1 1 1 0 1 1 
*/
//A  B  C  D  E  the_F  G
byte pins_array[] = { 4, 5, 6, 7, 8, 3, 2 };
const byte BIN_num[] = {
  B1111110,
  B0110000,
  B1101101,
  B1111001,
  B0110011,
  B1011011,
  B1011111,
  B1110000,
  B1111111,
  B1111011
};
void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(pins_array[i], OUTPUT);
  }
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    int value = Serial.parseInt();
    display(value);
  }
}
void display(int value) {
  int position = 0;
  for (int i = 6; i >= 0; i--) {
    digitalWrite(pins_array[i], bitRead(BIN_num[value], position));
    position++;
  }
}
