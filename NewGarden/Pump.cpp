#include "Pump.h"
void pump::init(){
  pinMode(pinNumber, OUTPUT);
  digitalWrite(pinNumber, HIGH);
  isEnabled = false;
}

void pump::turnOn(){
  digitalWrite(pinNumber, LOW);
  isEnabled = true;
}

void pump::turnOff(){
  digitalWrite(pinNumber, HIGH);
  isEnabled = false;
}

bool pump::getIsEnabled(){
  return isEnabled;
}
