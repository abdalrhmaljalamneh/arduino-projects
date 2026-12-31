int tri=3;
int eco=4;
int led=6;
int ecoread;
int din;
void setup() {
  pinMode(tri,OUTPUT);
  pinMode(led,OUTPUT);
  pinMode(eco,INPUT);
  Serial.begin(9600);

}

void loop() {
digitalWrite(tri,LOW);
delayMicroseconds(2);
digitalWrite(tri,HIGH);
delayMicroseconds(10);
digitalWrite(tri,LOW);

ecoread=pulseIn(eco,HIGH);
din=ecoread*0.343/2;

Serial.println(din);
delay(600);
}
// if(din<=200)
// {

//   digitalWrite(led,HIGH);
//   delay(1000);
//   digitalWrite(led,LOW);
//   delay(1000);
// }
// }
// void ultra(int tri,int eco,int ecoread,int din)
// {
// digitalWrite(tri,LOW);
// delayMicroseconds(2);
// digitalWrite(tri,HIGH);
// delayMicroseconds(10);
// digitalWrite(tri,LOW);

// ecoread=pulseIn(eco,HIGH);
// din=(ecoread)*0.343/2;

// }