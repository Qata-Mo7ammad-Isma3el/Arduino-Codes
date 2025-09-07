#include <IRremote.h>
unsigned long code;
#define IR_RECEIVE_PIN A0
struct Front {
  //motor 1 (Orange):
  byte input4 = 13, input3 = 12, Enable_3_4 = 11;

  //motor 2(Yalow):
  byte input2 = 8, input1 = 9, Enable_1_2 = 10;
  Front() {
    pinMode(input1, OUTPUT);
    pinMode(input2, OUTPUT);
    pinMode(input3, OUTPUT);
    pinMode(input4, OUTPUT);
    pinMode(Enable_1_2, OUTPUT);
    pinMode(Enable_3_4, OUTPUT);
  }
} front_obj;
struct Back {
  //motor 3(Green)
  byte input4 = 7, input3 = 6, Enable_3_4 = 5;

  //motor 4(Blue)
  byte input2 = 2, input1 = 4, Enable_1_2 = 3;
  Back() {
    pinMode(input1, OUTPUT);
    pinMode(input2, OUTPUT);
    pinMode(input3, OUTPUT);
    pinMode(input4, OUTPUT);
    pinMode(Enable_1_2, OUTPUT);
    pinMode(Enable_3_4, OUTPUT);
  }
} back_obj;
// Yalow     Orange
// Blue      Green

int Speed = 255;
void setup() {
  IrReceiver.begin(IR_RECEIVE_PIN);
}

void loop() {
  if (IrReceiver.decode()) {
    code = IrReceiver.decodedIRData.decodedRawData , HEX;
    if (code == 4211392256) {
      //Front
      ForWord(front_obj.Enable_3_4, front_obj.input3, front_obj.input4);
      //Back
      ForWord(back_obj.Enable_3_4, back_obj.input3, back_obj.input4);
      stop(front_obj.Enable_1_2);
      stop(back_obj.Enable_1_2);
    } else if (code == 4111122176) {
      //Front
      ForWord(front_obj.Enable_1_2, front_obj.input2, front_obj.input1);
      ForWord(front_obj.Enable_3_4, front_obj.input3, front_obj.input4);
      //Back
      ForWord(back_obj.Enable_1_2, back_obj.input2, back_obj.input1);
      ForWord(back_obj.Enable_3_4, back_obj.input3, back_obj.input4);
    } else if (code == 4144545536) {
      //Front
      BackWord(front_obj.Enable_1_2, front_obj.input2, front_obj.input1);
      BackWord(front_obj.Enable_3_4, front_obj.input3, front_obj.input4);
      //Back
      BackWord(back_obj.Enable_1_2, back_obj.input2, back_obj.input1);
      BackWord(back_obj.Enable_3_4, back_obj.input3, back_obj.input4);
    } else if (code == 4177968896) {
      //Front
      ForWord(front_obj.Enable_1_2, front_obj.input2, front_obj.input1);
      //Back
      ForWord(back_obj.Enable_1_2, back_obj.input2, back_obj.input1);
      stop(front_obj.Enable_3_4);
      stop(back_obj.Enable_3_4);
    } else if (code == 4278238976) {
      stop(front_obj.Enable_3_4);
      stop(front_obj.Enable_1_2);
      stop(back_obj.Enable_3_4);
      stop(back_obj.Enable_1_2);
    }
    IrReceiver.resume();
  }
  delay(500);
}

//functions
//----------------------------------------------
void ForWord(byte E, byte I1, byte I2) {
  analogWrite(E, Speed);
  digitalWrite(I1, HIGH);
  digitalWrite(I2, LOW);
}
void stop(byte E) {
  analogWrite(E, 0);
}
void BackWord(byte E, byte I1, byte I2) {
  analogWrite(E, Speed);
  digitalWrite(I1, LOW);
  digitalWrite(I2, HIGH);
}
