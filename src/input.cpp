#include <Arduino.h>


int xPin = 4; //7 s3
int yPin = 2; //1 s3
int buttonPin = 10;//9 s3

int xVal;
int yVal;
bool buttonState;

static bool lastState = HIGH;


void initInput(){
    
    pinMode(xPin, INPUT);
    pinMode(yPin, INPUT);
    pinMode(buttonPin, INPUT_PULLUP);

}
int getX(){

    xVal = analogRead(xPin);
    return xVal;
}

int getY(){
    
    yVal = analogRead(yPin);
    return yVal;

}

bool isPressed(){

    static bool lastState = HIGH;

    bool currentState = digitalRead(buttonPin);

    if(lastState == HIGH && currentState == LOW){
        lastState = currentState;
        return true;
    }

    lastState = currentState;
    return false;

}