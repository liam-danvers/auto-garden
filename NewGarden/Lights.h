#ifndef LIGHTS_H
#define LIGHTS_H
#include "Arduino.h"

class lights{
  public:
    void init();
    void turnOn();
    void turnOff();
    bool getIsEnabled();
  private:
    const int lightsPin = 11;
    bool isEnabled;
};
#endif
