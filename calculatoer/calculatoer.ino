
#include <Keypad.h>
int numper1=0;
int numper2=0;
int op;
const byte Row=4;
const byte cols=4;
String input = "";
char rekey[Row][cols]={
{'1','2','3','+'},
{'4','5','6','-'},
{'7','8','9','*'},
{'*','0','=','/'},
};
byte pinRow[Row]={4,5,6,7};
byte pinCols[cols]={8,9,10,11};
Keypad customKeypad=Keypad(makeKeymap(rekey),pinRow,pinCols,Row,cols);
void setup(){
  Serial.begin(9600);

}
  
void loop(){
char key=customKeypad.getKey();
if(key)
{
  if(key>'0'&& key<='9')
{
  input+=key;
  Serial.print(input);
}
else if (key == '+' || key == '-' || key == '*' || key == '/')
{
  if(input.length()>0)
  {
    numper1+=input.toFloat();
    Serial.print(numper1);
    input="";
    op=key;
  }
}else if(key=='=')
{
    if(input.length()>0)
  {
    numper2+=input.toFloat();
    Serial.print(numper2);
        float result = 0;
        
        switch (op) {
          case '+': result = numper1 + numper2; break;
          case '-': result = numper1 - numper2; break;
          case '*': result = numper1 * numper2; break;
          case '/': result = (numper2 != 0) ? numper1 / numper2 : 0; break;
        }
  Serial.println(result);
  }
}if(key=='*')
{
  input="";
  numper1=numper2=0;
  Serial.clearWriteError();
}
}
}

