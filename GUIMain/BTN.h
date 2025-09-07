#ifndef BTN_H
#define BTN_H

#include <Adafruit_GFX.h>
#include <TftSpfd5408.h>


class BTN {
public:
  String _Name;
  String _Text;
  int _x;
  int _y;
  int _height;
  int _width;
  uint16_t _Fcolor;
  uint16_t _Bcolor;
  int _FontSize;
  BTN(TftSpfd5408& tft, String Name, int height, int width, int x, int y, uint16_t bColor, uint16_t Fcolor, String Text, int FontSize);
  BTN();
  void print();
  static BTN Create(TftSpfd5408& tft, String Name, int height, int width, int x, int y, uint16_t bColor, uint16_t Fcolor, String Text, int FontSize);
  void Hover(TftSpfd5408& tft);
  void HoverOff(TftSpfd5408& tft);
};

#endif
