int led1 = 12;
int led2 = 8;
int led3 = 2;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  // LED 1 ON
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  Serial.println("LED 1 ON");
  delay(1000);

  // LED 2 ON
  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  Serial.println("LED 2 ON");
  delay(1000);

  // LED 3 ON
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  Serial.println("LED 3 ON");
  delay(1000);
}