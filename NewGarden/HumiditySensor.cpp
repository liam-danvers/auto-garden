#include "HumiditySensor.h"

void humiditySensor::init(int pinNum){
  pinNumber = pinNum;
}

int humiditySensor::readSensor(){
  int sensorVal;
  sensorVal = analogRead(pinNumber);
  return sensorVal;
}
