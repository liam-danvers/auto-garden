#ifndef FAN_H
#define FAN_H
#include "Arduino.h"

class fan{
  public:
    void init(int pinNum);
    void turnOn();
    void turnOff();
    bool getIsEnabled();
  private:
    int pinNumber;
    bool isEnabled;
    
};

#endif
