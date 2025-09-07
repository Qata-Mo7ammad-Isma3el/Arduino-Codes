/*
  • Relay: a mechanical switch, that can be controlled by low level voltage
  • Used to control high voltage/ high current devices
  • 5 Pins:
    • Low voltage group:
      • Coil1
      • Coi12
    • High voltage group
      • COM
      • NC (normally close)
      • NO (normally open)
*/

void setup() {
  pinMode(3, OUTPUT);
}

void loop() {
  digitalWrite(3, HIGH);
  delay(1000);
  digitalWrite(3, LOW);
  delay(1000);
}
