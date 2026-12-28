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
void loadPID();
void saveProfile(unsigned int targetProfile);
void loadProfile(unsigned int targetProfile);
bool saveParameters(uint8_t profile);
bool loadParameters(uint8_t profile);
void loadProfileName(uint8_t id, char *buffer);
void saveLastUsedProfile();
void loadLastUsedProfile();
void factoryReset();
