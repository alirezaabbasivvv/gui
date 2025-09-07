#include <Adafruit_GFX.h>
#include <TftSpfd5408.h>
#include "BTN.h"


//Pins
#define LCD_CS A3
#define LCD_CD A2
#define LCD_WR A1
#define LCD_RD A0
#define LCD_RESET A4

//Color
#define BLACK 0x0000
#define BLUE 0x001F
#define RED 0xF800
#define GREEN 0x07E0
#define CYAN 0x07FF
#define MAGENTA 0xF81F
#define YELLOW 0xFFE0
#define WHITE 0xFFFF

TftSpfd5408 tft(LCD_CS, LCD_CD, LCD_WR, LCD_RD, LCD_RESET);
//Objects
int ButtonsCount = 0;
int TabIndex = 0;
BTN MyButtons[10];

#define KeyPreviousPIN 10
#define KeyNextPIN 11
#define KeyCancelPIN 12
#define KeyOKPIN 13



void setup(void) {
  Serial.begin(115200);


  pinMode(KeyPreviousPIN, INPUT_PULLUP);
  pinMode(KeyNextPIN, INPUT_PULLUP);
  pinMode(KeyCancelPIN, INPUT_PULLUP);
  pinMode(KeyOKPIN, INPUT_PULLUP);

  tft.reset();
  tft.begin(0x9341);
  tft.setRotation(2);



  MyButtons[ButtonsCount] = BTN::Create(tft, "AL", 60, 200, 20, 20, WHITE, BLACK, "My Button", 2);
  ButtonsCount++;
  MyButtons[ButtonsCount] = BTN::Create(tft, "AL1", 60, 200, 20, 90, RED, BLUE, "My Button2", 2);
  ButtonsCount++;
 
  delay(2000);

  MyButtons[0].Hover(tft);
  //delay(2000);
  //MyButtons[0].HoverOff(tft);
}

void loop() {
  // put your main code here, to run repeatedly:

  if (digitalRead(KeyPreviousPIN) == LOW) {
    if (TabIndex > 0) {
      MyButtons[TabIndex].HoverOff(tft);
      TabIndex--;
      MyButtons[TabIndex].Hover(tft);
    }
    delay(300);
  }
  if (digitalRead(KeyNextPIN) == LOW) {
    if (TabIndex < ButtonsCount - 1) {
      MyButtons[TabIndex].HoverOff(tft);
      TabIndex++;
      MyButtons[TabIndex].Hover(tft);
    } else {
      MyButtons[TabIndex].HoverOff(tft);
      TabIndex = 0;
      MyButtons[TabIndex].Hover(tft);
    }
    delay(300);
  }
  Serial.write(0xff);
}

