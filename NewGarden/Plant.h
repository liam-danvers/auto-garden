#ifndef PLANT_H
#define PLANT_H
#include "HumiditySensor.h"
#include "Arduino.h"

class plant{
  public:
    void init(int plantNum, int wetLimit, int dryLimit);
    int getCurrentHumidity();
    int getMappedHumidity();
    int calibrateWetLimit();
    int calibrateDryLimit();
  private:
    humiditySensor mySensor;
    int calibrateSensor();
    int plantNum;
    int wetLimit;
    int dryLimit;
    int currentHumidity;
    
    
};
#endif
