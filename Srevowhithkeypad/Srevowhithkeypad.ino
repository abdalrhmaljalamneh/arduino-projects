
#include <Keypad.h>
#include <Servo.h>
Servo Myservo;
String pad;
char press;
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
void setup(){
  Serial.begin(9600);
  Myservo.attach(5);
  Myservo.write(0);
}
  
void loop(){
kkey();
  if(press=='#')
  {
int ser=pad.toInt();

    if(ser>=0&&ser<=180)
    {
    Myservo.write(ser);
    Serial.print("Servo angel : ");
    Serial.println(ser);
    Serial.println(pad);
    }else{
    Serial.println("Invalid angle! Please enter a value between 0 and 180.");
    }
    


  }if(press=='*')
  {
    pad="";
    Serial.println("Clear Done");

  }
}
void kkey()
{
   press = customKeypad.getKey();
  if(press !='#')
{  String ka=String(press);
pad+=ka;}
}
