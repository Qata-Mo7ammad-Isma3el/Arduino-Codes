/*
  • Using text examples
    • Send an SMS
    • Receiving text from Serial monitor
  • How to use raw character strings
    • Length
    • Compare
    • Append
  • Strings (C++ String objects) are also used for working .
    • Will be discussed in the next lesson
*/
char text0[]={'M' , 'o' , 'h' , 'a' , 'a' , 'm' , 'a' , 'd' , '\0'};
char text1[]="Mohammad";

void setup() {
  Serial.begin(9600);
  Serial.println(text0);
  Serial.println(strcmp(text0  , text1));
}

void loop() {
  

}
