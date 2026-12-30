#include <Arduino.h>
#include "input.h"
#include "pong.h"
#include "display.h"

Paddle debug;

void debugUpdate() {

    // Read joystick
    int inputX = getX();
    int inputY = getY();

    // Reset paddle position
    debug.x = 64;
    debug.y = 32;

    // Determine direction
    String direction = "CENTER";

    if (inputY > downThreshold) {
        debug.y += 10;
        direction = "DOWN";
    }
    else if (inputY < upThreshold) {
        debug.y -= 10;
        direction = "UP";
    }

    if (inputX > rightThreshold) {
        debug.x += 10;
        direction = "RIGHT";
    }
    else if (inputX < leftThreshold) {
        debug.x -= 10;
        direction = "LEFT";
    }

    // Display joystick values
    display.setTextColor(SSD1306_WHITE);
    display.setTextSize(1);

    display.setCursor(0, 0);
    display.print("JOYSTICK DEBUG");

    display.setCursor(0, 13);
    display.print("X: ");
    display.println(inputX);

    display.setCursor(0, 23);
    display.print("Y: ");
    display.println(inputY);

    display.setCursor(0, 33);
    display.print("DIR: ");
    display.println(direction);

    // Visual joystick indicator
    display.drawRect(95, 12, 30, 30, SSD1306_WHITE);
    display.drawLine(110, 12, 110, 42, SSD1306_WHITE);
    display.drawLine(95, 27, 125, 27, SSD1306_WHITE);

    display.fillCircle(debug.x, debug.y, 3, SSD1306_WHITE);
}