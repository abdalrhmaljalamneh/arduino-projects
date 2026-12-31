#include <LedControl.h>
LedControl lc=LedControl(12,11,10,1);//DN,Clk,sc,number of ledmatrix

void setup() {
lc.shutdown(0, false);
lc.setIntensity(0, 5);
lc.clearDisplay(0);
// displayText();


}

void loop() {
  // put your main code here, to run repeatedly:
  // lc.setLed(0, 1, 7, true);
  for(int row=0;row<8;row++)
  {
  for(int col=0;col<9;col++)
  {lc.setLed(0, row, col, true);
  
delay(100);
  }
  }

  for(int row=8;row>=0;row--)
  {
  for(int col=8;col>=0;col--)
  {lc.setLed(0, row, col, false);
  
delay(100);
  }
  }
}
void displayText()
{
    byte letterA[8] = {
  B00011000, // الصف الأول
  B00111100, // الصف الثاني
  B01111110, // الصف الثالث
  B01111110, // الصف الرابع
  B00111100, // الصف الخامس
  B00011000, // الصف السادس
  B00000000, // الصف السابع
  B00000000 
  };
  for (int row = 0; row < 8; row++) {
    lc.setRow(0, row, letterA[row]);
  }
}
