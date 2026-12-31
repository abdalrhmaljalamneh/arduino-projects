#include<Servo.h>
Servo servo1;


int x=A0;
int y=A1;
int yvalue=0;
int xvalue=0;
int eje1=90;
void setup() {
  pinMode(x,INPUT);
  pinMode(y,INPUT);
  Serial.begin(9600);
    servo1.attach(7);
  servo1.write(90);

}

void loop() {
  xvalue=analogRead(x);

if (xvalue<200 && eje1<180){
    eje1++;
    servo1.write(eje1);
  }
  if (xvalue>700 && eje1>0){
    eje1--;
    servo1.write(eje1);
  }
  // Myservo.write(map(yvalue,0,1023,0,180));

  Serial.println(xvalue);
  // Serial.println(eje1);
delay(15);
}
