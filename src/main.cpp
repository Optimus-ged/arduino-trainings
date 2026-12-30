#include <Arduino.h>

int ledsList [] = {3,5,6,9,10,11};

void setup(){
  
}

void loop() {

    for(int fadeValue = 0; fadeValue < 255; fadeValue += 5){
      analogWrite(ledsList[0], fadeValue);
      analogWrite(ledsList[1], fadeValue);
      analogWrite(ledsList[2], fadeValue);
      analogWrite(ledsList[3], fadeValue);
      analogWrite(ledsList[4], fadeValue);
      analogWrite(ledsList[5], fadeValue);
      delay(30);
    }

    for(int fadeValue = 255; fadeValue > 0; fadeValue -= 5){
      analogWrite(ledsList[0], fadeValue);
      analogWrite(ledsList[1], fadeValue);
      analogWrite(ledsList[2], fadeValue);
      analogWrite(ledsList[3], fadeValue);
      analogWrite(ledsList[4], fadeValue);
      analogWrite(ledsList[5], fadeValue);
      delay(30);
    }
}