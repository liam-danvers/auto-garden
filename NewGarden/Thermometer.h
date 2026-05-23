#ifndef THERMOMETER_H
#define THERMOMETER_H
#include "Adafruit_MCP9808.h"
#include <Wire.h>
#include "Arduino.h"

class thermometer{
  public:
    void init();
    int getTemp();
  private:
    Adafruit_MCP9808 tempSensor;// = Adafruit_MCP9808(); 
};

#endif
