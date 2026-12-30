#include "battery.h"
#include "display.h"

#define BATTERY_PIN 3

float batteryVoltage = 0.0;
int batteryPercent = 0;

float readBatteryVoltage() {
    analogReadResolution(12);

    int raw = analogRead(BATTERY_PIN);

    float adcVoltage = (raw / 4095.0) * 3.3;

    // Voltage divider ratio: 2:1
    return adcVoltage * 2.0;
}

int calculateBatteryPercentage(float voltage) {
    if (voltage >= 4.20) return 100;
    if (voltage <= 3.30) return 0;

    return constrain(
        (int)((voltage - 3.30) / 0.90 * 100),
        0,
        100
    );
}

void displayBatteryScreen() {

    batteryVoltage = readBatteryVoltage();
    batteryPercent = calculateBatteryPercentage(batteryVoltage);

    display.setTextColor(SSD1306_WHITE);

    display.setTextSize(1);
    display.setCursor(0, 0);
    display.println("BATTERY STATUS");

    display.drawLine(0, 12, 128, 12, SSD1306_WHITE);

    display.setTextSize(2);
    display.setCursor(0, 20);
    display.print(batteryVoltage, 2);
    display.println("V");

    display.setCursor(0, 44);
    display.print(batteryPercent);
    display.println("%");
}