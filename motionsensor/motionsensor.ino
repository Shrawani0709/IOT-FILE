#define pir 11 

void setup() {
  Serial.begin(9600);
  pinMode(pir,INPUT);

}

void loop() {
  bool x =digitalRead(pir);
  Serial.print("Motion status");
  Serial.println(x);

}
