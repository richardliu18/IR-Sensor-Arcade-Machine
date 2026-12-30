
#ifndef BATTERY_H
#define BATTERY_H

#include <Arduino.h>
#include <Adafruit_SSD1306.h>

float readBatteryVoltage();
int getBatteryPercentage();
void displayBatteryScreen();

#endif
