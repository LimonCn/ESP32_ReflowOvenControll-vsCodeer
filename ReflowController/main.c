#include <Arduino.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <PID_v1.h>
#include <PID_AutoTune_v0.h>
#include <Menu.h>
#include <ClickEncoder.h>
#include "root_html.h"

void setLEDRGBBColor(uint8_t r, uint8_t g, uint8_t b);
void displayMenusInfos();
void savePID();
