#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7789.h>

constexpr int LCD_CS   = 27;
constexpr int LCD_DC   = 26;
constexpr int LCD_RST  = 25;
constexpr int TOUCH_CS = 32;

Adafruit_ST7789 lcd(LCD_CS, LCD_DC, LCD_RST);

void setup()
{
  pinMode(TOUCH_CS, OUTPUT);
  digitalWrite(TOUCH_CS, HIGH);

  pinMode(LCD_CS, OUTPUT);
  digitalWrite(LCD_CS, HIGH);

  SPI.begin(18, 19, 23, -1);

  lcd.init(240, 320);
  lcd.setSPISpeed(8000000);
  lcd.setRotation(3);
  lcd.invertDisplay(false);

  lcd.fillScreen(0x0000);
  lcd.drawPixel(120, 120, 0xFFFF);
  lcd.drawPixel(0, 0, 0xFFFF);
  lcd.drawPixel(1, 1, 0xFFFF);
}


void loop()
{
}
