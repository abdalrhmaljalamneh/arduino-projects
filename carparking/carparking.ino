#include<Wire.h>
#include <Servo.h>
#include <Keypad.h>

#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);
Servo Myservo;
String inputPassword = "";
const String correctPassword = "123";
const byte Row=4;
const byte cols=4;
char rekey[Row][cols]={
{'1','2','3','A'},
{'4','5','6','B'},
{'7','8','9','C'},
{'*','0','#','D'},
};
byte pinRow[Row]={6,7,8,9};
byte pinCols[cols]={10,11,12,13};
Keypad customKeypad=Keypad(makeKeymap(rekey),pinRow,pinCols,Row,cols);


int tri=3;
int eco=4;
int lr=2;
int ecoread;
int din;
void setup() {
  lcd.init();
 lcd.backlight();
pinMode(tri,OUTPUT);
pinMode(eco,INPUT);
pinMode(lr,INPUT);
Myservo.attach(5);
Myservo.write(0);
Serial.begin(9600);



}



void loop() {
   lcd.setCursor(1,0);
  lcd.print("shsjajshaj");
  lcd.clear();
  ultra();
 int vall=digitalRead(lr);
Serial.println(din);

if(din<=5)
{
Serial.println("Please enter the password:");
check();
}
if(vall)
{

Myservo.write(0);
}
delay(30);

}


void check()
{
      char key = customKeypad.getKey();

    if (key) { 
      if (key == '#') { 
        if (inputPassword == correctPassword) {
          Serial.println("Access Granted!");
          Myservo.write(90); 
        } else {
          Serial.println("Wrong Password!");
        }
      } else if (key == '*') { 
        inputPassword = "";
        Serial.println("Input Cleared");
      } else {
        inputPassword += key; 
        Serial.println(inputPassword);
      }
    }
}


void ultra()
{
  digitalWrite(tri,LOW);
delayMicroseconds(2);
digitalWrite(tri,HIGH);
delayMicroseconds(10);
digitalWrite(tri,LOW);

ecoread=pulseIn(eco,HIGH);
din=(ecoread*0.0343)/2;
}