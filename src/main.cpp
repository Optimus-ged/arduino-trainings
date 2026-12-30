#include <Arduino.h>

int ledPin = 12;
int buttonPin = 2;

void setup(){
  pinMode(buttonPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop(){
  int buttonValues = digitalRead(buttonPin);
  Serial.println(buttonValues);

  if(buttonValues == HIGH){
    digitalWrite(ledPin, HIGH);
  }else{
    digitalWrite(ledPin, LOW);
  }
}