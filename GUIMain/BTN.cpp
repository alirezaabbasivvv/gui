#include <Arduino.h>
#include "BTN.h"
#include <Adafruit_GFX.h>
#include <TftSpfd5408.h>

BTN::BTN()
{
  
}
BTN::BTN(TftSpfd5408& tft, String Name, int height, int width, int x, int y, uint16_t bColor, uint16_t Fcolor, String Text, int FontSize) {
  _Name = Name;
  _height = height;
  _width = width;
  _x = x;
  _y = y;
  _Bcolor = bColor;
  _Fcolor = Fcolor;
  _Text = Text;
  _FontSize = FontSize;
  int flag = 0;
  if (Text.length() % 2 > 0) {
    flag = 1;
  }
  tft.fillRect(x, y, width, height, _Bcolor);
  tft.setCursor(x + ((width / 2) - ((float)((Text.length() + flag) / 2) * (5.7 * FontSize))), y + ((height / 2) - ((5.5 * FontSize) / 2)));
  tft.setTextColor(Fcolor);
  tft.setTextSize(FontSize);
  tft.println(Text);
}

static BTN BTN::Create(TftSpfd5408& tft, String Name, int height, int width, int x, int y, uint16_t bColor, uint16_t Fcolor, String Text, int FontSize) {
  return BTN(tft, Name, height, width, x, y, bColor, Fcolor, Text, FontSize);
}
void BTN::print() {
}
void BTN::Hover(TftSpfd5408& tft) {

  int flag = 0;
  if (_Text.length() % 2 > 0) {
    flag = 1;
  }
  tft.fillRect(_x, _y, _width, _height, _Fcolor);
  tft.setCursor(_x + ((_width / 2) - ((float)((_Text.length() + flag) / 2) * (5.7 * _FontSize))), _y + ((_height / 2) - ((5.5 * _FontSize) / 2)));
  tft.setTextColor(_Bcolor);
  tft.setTextSize(_FontSize);
  tft.println(_Text);
  for (int i = 0; i < 5; i++) {
    tft.drawRect(_x + i, _y + i, _width - i * 2, _height - i * 2, _Bcolor);
  }
}
void BTN::HoverOff(TftSpfd5408& tft) {
  int flag = 0;
  if (_Text.length() % 2 > 0) {
    flag = 1;
  }
  tft.fillRect(_x, _y, _width, _height, _Bcolor);
  tft.setCursor(_x + ((_width / 2) - ((float)((_Text.length() + flag) / 2) * (5.7 * _FontSize))), _y + ((_height / 2) - ((5.5 * _FontSize) / 2)));
  tft.setTextColor(_Fcolor);
  tft.setTextSize(_FontSize);
  tft.println(_Text);
}
