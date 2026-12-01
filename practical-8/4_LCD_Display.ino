#include<LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd_1(32, 16, 2);

void setup()
{
  lcd_1.init();
  lcd_1.setCursor(0, 0);
  lcd_1.backlight();
  lcd_1.display();
}

void loop()
{
  lcd_1.setCursor(0, 0);
  lcd_1.print("26070521354");
  delay(2000);
  lcd_1.setCursor(0, 10);
  lcd_1.print("Raj_Injewar");
  delay(2000);
  lcd_1.clear();
}
