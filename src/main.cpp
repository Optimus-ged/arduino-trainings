#include <Arduino.h>

int buttonPin = 8;

void setup(){
  pinMode(buttonPin, INPUT);
  Serial.begin(9600);
}

void loop(){
  int buttonValues = digitalRead(buttonPin);
  Serial.println(buttonValues);
  delay(200);
}