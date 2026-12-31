#include<LiquidCrystal_I2C.h>
#include<Servo.h>
LiquidCrystal_I2C lcd(0x27,16,2);


int tri=3;
int eco=4;
int ecoread;
int din;
int count=0;
Servo myservo;
void setup()
{
    lcd.init();
 lcd.backlight();
pinMode(tri,OUTPUT);
pinMode(eco,INPUT);
myservo.attach(2);
myservo.write(0);
Serial.begin(9600);
     lcd.setCursor(1,0);
  lcd.print("coine is = ");
}

void ultra()
{
  digitalWrite(tri,LOW);
delayMicroseconds(2);
digitalWrite(tri,HIGH);
delayMicroseconds(10);
digitalWrite(tri,LOW);

ecoread=pulseIn(eco,HIGH);
din=(ecoread*0.343)/2;
}
void loop()
{
     ultra();
  if(din<=50)
  {
myservo.write(30);
count++;
     lcd.setCursor(1,1);
  lcd.print(count);
  delay(1000);
  
myservo.write(0);
  delay(1000);
  }else{
myservo.write(0);
  }
  //    lcd.setCursor(1,0);
  // lcd.print(din);
  // lcd.clear();
  Serial.println(din);

}