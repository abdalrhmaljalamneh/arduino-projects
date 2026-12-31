int p=7;
int p2=8;
int p3=6;
int ana=0;

void setup() {
pinMode(p,OUTPUT);  
pinMode(p2,OUTPUT);  
pinMode(p3,OUTPUT);  
Serial.begin(9600);
}

void loop() {
  digitalWrite(p2,HIGH);
  delay(1000);
  digitalWrite(p,HIGH);
  delay(1000);
 ana=255;
  analogWrite(p3,ana);
  delay(1000);
   ana=25;
  analogWrite(p3,ana);
  delay(1000);
   ana=15;
  analogWrite(p3,ana);
  delay(1000);

 digitalWrite(p2,LOW);
  digitalWrite(p,LOW);
  digitalWrite(p3,LOW);
delay(1000);

}
