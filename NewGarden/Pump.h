#ifndef PUMP_H
#define PUMP_H
#include "Arduino.h"

class pump{
  public:
    void init();
    void turnOn();
    void turnOff();
    bool getIsEnabled();
  private:
    const int pinNumber = 8;
    bool isEnabled;
      
};

#endif
