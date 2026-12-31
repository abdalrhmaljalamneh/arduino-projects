// Include the library code:
#include <LiquidCrystal.h>

// Creates an LCD object. Parameters: (rs, enable, d4, d5, d6, d7)
LiquidCrystal lcd(8, 9, 4, 5, 6, 7);
//   int i=0;
// byte customChar[] = {
//   B00100,
//   B01110,
//   B11111,
//   B00100,
//   B00100,
//   B00100,
//   B00000,
//   B00000
// };
void setup() {
  // Set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
  // Clears the LCD screen
  //  lcd.createChar(0, customChar);
  lcd.home();
  // lcd.setCursor(0, 1);
  // lcd.write(byte(0));
  lcd.clear();

}

void loop() {
  Print a message to the LCD.
  lcd.createChar(1, customChar);
  lcd.home();
  // lcd.print(" Hello world!");
delay(1000);
lcd.clear();
lcd.print("Arduino");
delay(1000);
lcd.clear();
  lcd.setCursor(0, 1);
  Print a message to the LCD.
  lcd.print(" LCD Tutorial");
  delay(1000);
  lcd.clear();
  lcd.setCursor(4, 1);
  Print a message to the LCD.
  lcd.print("hhhhhhh");
  delay(1000);
  lcd.clear();
  
}
// void loop() {
//   lcd.setCursor(i, 1);
//   lcd.write(byte(0));
//   i++;
//   delay(2000);
//   lcd.clear();

// }