#include "Lights.h"

void lights::init(){
  pinMode(lightsPin, OUTPUT);
  digitalWrite(lightsPin, HIGH);
  isEnabled = false;
}

void lights::turnOn(){
    digitalWrite(lightsPin, LOW);
    isEnabled = true;
}

void lights::turnOff(){
    digitalWrite(lightsPin, HIGH);
    isEnabled = false;
}

bool lights::getIsEnabled(){
  return isEnabled;
}
