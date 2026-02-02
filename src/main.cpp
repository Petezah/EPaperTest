#if 0
#include <Arduino.h>
#include <Adafruit_EPD.h>

#define SCK 12
#define MOSI 11
#define RES 47
#define DC 46
#define CS 45
#define BUSY 48

Adafruit_SSD1683 g_display(400, 300, MOSI, SCK, DC, RES, CS, -1, -1, BUSY);

void setup() {
  g_display.begin(true);
  g_display.powerUp();
  g_display.clearBuffer();
  g_display.clearDisplay();
  g_display.drawCircle(100, 100, 50, 1);
  g_display.display(true);
}

void loop() {
  // put your main code here, to run repeatedly:
}
#endif

