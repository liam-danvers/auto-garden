#include "Fan.h"

void fan::init(int pinNum){
  pinNumber = pinNum;
  pinMode(pinNumber, OUTPUT);
  digitalWrite(pinNumber, HIGH);
  isEnabled = false;
}

void fan::turnOn(){
  digitalWrite(pinNumber, LOW);
  isEnabled = true;
}

void fan::turnOff(){
  digitalWrite(pinNumber, HIGH);
  isEnabled = false;
}

bool fan::getIsEnabled(){
  return isEnabled;
}
