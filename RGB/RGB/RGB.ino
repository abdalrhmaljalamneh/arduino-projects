int red=3;
int blue=5;
int green=6;
int button=8;
int mod=0;

void setup() {
  
pinMode(red,OUTPUT);
pinMode(blue,OUTPUT);
pinMode(green,OUTPUT);
pinMode(button,INPUT_PULLUP);

}

void loop() {
  // for(int i=0;i<255;i++)
  //   {RGB(i,i+5,i+13); 
  //   delay(1000);
  //   }

if(digitalRead(button)==LOW)
{
  mod=mod+1;
  delay(400);
}
if(mod==1)
{

RGB(25,5,55);
}
if(mod==0)
{

RGB(0,0,0);
}
if(mod==2)
{

RGB(0,0,100);

}
if(mod==3)
{

RGB(255,0,0);

}
if(mod==4)
{

RGB(335,35,75);
}
if(mod==5)
{

mod=0;
}



}
void RGB(int redvalue,int greenvalue,int bluevalue)

{
  analogWrite(red,redvalue);
  analogWrite(green,greenvalue);
  analogWrite(blue,bluevalue);

}
