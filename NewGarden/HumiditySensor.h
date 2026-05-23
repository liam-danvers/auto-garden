#ifndef HUMIDITYSENSOR_H
#define HUMIDITYSENSOR_H
#include "Arduino.h"

class humiditySensor{
  public:
    void init(int pinNum);
    int readSensor();
  private:
    int pinNumber;
};

#endif
