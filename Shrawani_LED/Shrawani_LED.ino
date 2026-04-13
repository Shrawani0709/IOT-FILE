//This is my first IOT program
//Global declaration
#define pir 7


void setup() {
Serial.begin(9600);
pinMode(pir,INPUT);
  
}

void loop() {
  bool x=digitalRead(pir);
  Serial.print("Motion Status= ");
  Serial.print(x);
  
}
