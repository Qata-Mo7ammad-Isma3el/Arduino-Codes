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
class pins {
  int pin;
public:
  pins(int pin) {
    this->pin = pin;
    pinMode(this->pin, OUTPUT);
  }
  void Turn_on() {
    digitalWrite(this->pin, HIGH);
  }
  void Turn_off() {
    digitalWrite(this->pin, LOW);
  }
};
pins A(pins_array[0]);
pins B(pins_array[1]);
pins C(pins_array[2]);
pins D(pins_array[3]);
pins E(pins_array[4]);
pins the_F(pins_array[5]);
pins G(pins_array[6]);

void setup() {
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    char value = Serial.read();
    switch (value) {
      case '0':
        A.Turn_on();
        B.Turn_on();
        C.Turn_on();
        D.Turn_on();
        E.Turn_on();
        the_F.Turn_on();
        G.Turn_off();
        break;
      case '1':
        A.Turn_off();
        B.Turn_on();
        C.Turn_on();
        D.Turn_off();
        E.Turn_off();
        the_F.Turn_off();
        G.Turn_off();
        break;
      case '2':
        A.Turn_on();
        B.Turn_on();
        C.Turn_off();
        D.Turn_on();
        E.Turn_on();
        the_F.Turn_off();
        G.Turn_on();
        break;
      case '3':
        A.Turn_on();
        B.Turn_on();
        C.Turn_on();
        D.Turn_on();
        E.Turn_off();
        the_F.Turn_off();
        G.Turn_on();
        break;
      case '4':
        A.Turn_off();
        B.Turn_on();
        C.Turn_on();
        D.Turn_off();
        E.Turn_off();
        the_F.Turn_on();
        G.Turn_on();
        break;
      case '5':
        A.Turn_on();
        B.Turn_off();
        C.Turn_on();
        D.Turn_on();
        E.Turn_off();
        the_F.Turn_on();
        G.Turn_on();
        break;
      case '6':
        A.Turn_on();
        B.Turn_off();
        C.Turn_on();
        D.Turn_on();
        E.Turn_on();
        the_F.Turn_on();
        G.Turn_on();
        break;
      case '7':
        A.Turn_on();
        B.Turn_on();
        C.Turn_on();
        D.Turn_off();
        E.Turn_off();
        the_F.Turn_off();
        G.Turn_off();
        break;
      case '8':
        A.Turn_on();
        B.Turn_on();
        C.Turn_on();
        D.Turn_on();
        E.Turn_on();
        the_F.Turn_on();
        G.Turn_on();
        break;
      case '9':
        A.Turn_on();
        B.Turn_on();
        C.Turn_on();
        D.Turn_on();
        E.Turn_off();
        the_F.Turn_on();
        G.Turn_on();
        break;
    }
  }
}
