
#include <LiquidCrystal.h>

const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup() {
  // LCD's num of c+r:
  lcd.begin(16, 2);
  // .
  lcd.print("Dracula");
  
}

void loop() {
  
  lcd.setCursor(0, 1);
   lcd.print("                   ");
  lcd.setCursor(0, 0);
   lcd.print("                   ");
  delay(2000);
  lcd.setCursor(0, 0);
  
  lcd.print("I'm ");
  delay(300);
  lcd.print("on ");
  delay(300);
  lcd.print("the ");
  delay(300);
  lcd.print("urge ");
  delay(300);
  
  lcd.setCursor(0, 1);
  delay(30);
  lcd.setCursor(0, 1);
  lcd.print("of ");
  delay(300);
  lcd.print("cavin' ");
  delay(300);
  lcd.print("in   ");
  delay(300);
  
  lcd.setCursor(0, 1);
   lcd.print("                   ");
  lcd.setCursor(0, 0);
   lcd.print("                   ");
  delay(30);
  lcd.setCursor(0, 0);
  lcd.print("I ");
  delay(300);
  lcd.print("run ");
  delay(300);
  lcd.print("back ");
  delay(300);
  
  lcd.setCursor(0, 1);
  lcd.print("through ");
  delay(300);
  lcd.print("the ");
  delay(300);
  lcd.print("d");
  delay(200);
  lcd.print("a");
  delay(200);
  lcd.print("r");
  delay(200);
  lcd.print("k");
  delay(350);
  
  lcd.setCursor(0, 1);
   lcd.print("                   ");
  lcd.setCursor(0, 0);
   lcd.print("                   ");
  delay(30);
  lcd.setCursor(0, 0);
  lcd.print("Now ");
  delay(300);
  lcd.print("I'm ");
  delay(300);
  
  lcd.setCursor(0, 1);
  lcd.print("Mr. ");
  delay(300);
  lcd.print("Char");
  delay(300);
  lcd.print("isma"); 
  delay(350);
  
  lcd.setCursor(0, 1);
   lcd.print("                   ");
  lcd.setCursor(0, 0);
   lcd.print("                   ");
  delay(30);
  lcd.setCursor(0, 0);
  lcd.print("f'in ");
  delay(300);
  lcd.print("Pab");
  delay(300);
  lcd.print("lo ");

  
  lcd.setCursor(0, 1);
  delay(300);
  lcd.print("Esco");
  delay(200);
  lcd.print("ba");
  delay(100);

  lcd.print("r");
  delay(100);
  lcd.print("r");
  delay(100);
  lcd.print("r");
  delay(100);
  delay(1000);
}
