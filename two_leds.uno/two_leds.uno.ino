v//global declaration
#define pot A1
#define led_one 4
#define led_two 2

void setup(){
  pinMode(pot ,INPUT);
   
  pinMode(led_one ,OUTPUT);
  pinM
  Serial.begin(9600);
}
          
void loop(){

int x = analogRead(pot);
Serial.print("Pot Reading = ");
  Serial.println(x);

  digitalWrite(led_one ,LOW);
Serial.println("LED turns OFF);
               delay(1000);
               }
               //Condition               
               if(x>0&&x<100){
                 digitalWrite(led_one ,HIGH);
                 Serial.println("led turn ON");
               }
               else if(x>101 && x<200){
                 digitalWrite(led_two,High);
                 digitalWrite(led ,LOW);
                 Serial.println("led turn OFF");             
               delay(1000);
               }