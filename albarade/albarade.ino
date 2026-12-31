#include <Servo.h>

Servo myservo;  

int pin = 8; 
int forward=2;
int val=0;   
int ledgreen=7; 
int ledblue=9; 
int mod=0;
int p=LOW;
void setup() {
  myservo.attach(pin);
  pinMode(forward,INPUT_PULLUP); 
  pinMode(ledgreen,OUTPUT); 
  pinMode(ledblue,OUTPUT); 
  myservo.write(val);                  
attachInterrupt(digitalPinToInterrupt(2),ISR_Button,RISING);
}
void loop() {
//  int fread=digitalRead(forward) ;   
// if(fread==LOW) 
// {
// mod+=1;
// delay(400);
// }
// if(val>=180)
// {
//   val=0;
// }
// if(mod==1)
// {
// digitalWrite(ledblue,HIGH);
// digitalWrite(ledgreen,LOW);
//   myservo.write(val);
//   val++;
               
// }

// else{
//   myservo.write(val);
//   digitalWrite(ledblue,LOW);
// digitalWrite(ledgreen,HIGH) ; 
// mod=0;                
// }
// delay(40);
// for(int i=0;i<180;i++)
// {

//   myservo.write(i);
//   delay(50);
// }
// }       

// void ISR_Button()
// {
// p=!p;
//   digitalWrite(ledblue,p);
// digitalWrite(ledgreen,!p) ;

// }
