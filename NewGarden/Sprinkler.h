#ifndef SPRINKLER_H
#define SPRINKLER_H
#include <Servo.h>
#include "Pump.h"
#include "Arduino.h"

class sprinkler{
  public:
    void init();
    void selectPlant(int plantNum);
    void waterPlantNum(int plantNum);
    void waterPlant();
    void stopWatering();
    bool getPumpStatus();
    //void turnOn();  //Testing Function
    //void turnOff(); //Testing Function
  private:
    const int sprinklerPin = 7;
    const int plantPosition[4] = {0, 60, 120, 180};
    pump sprinklerPump;
    Servo selector;
    
};

#endif
