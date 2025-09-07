#define Y_axis A0  // analog pin 
#define X_axis A1 // analog pin
#define SW_pin 3  // digital pin 


void setup() {
  pinMode(SW_pin, INPUT);
  digitalWrite(SW_pin, HIGH);
  Serial.begin(9600);
}

void loop() {
  char buffer[10];
  sprintf(buffer, "Switch=", digitalRead(SW_pin));
  Serial.println(buffer);
  sprintf(buffer, "X_axis=", analogRead(X_axis));
  Serial.println(buffer);
  sprintf(buffer, "Y_axis=", analogRead(Y_axis));
  Serial.println(buffer);
  delay(1000);
}
