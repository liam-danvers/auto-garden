#include "Thermometer.h"

void thermometer::init(){
  tempSensor = Adafruit_MCP9808();
  if (!tempSensor.begin()) {
    Serial.println("Couldn't find MCP9808!");
    while (1);
  }
  
}

int thermometer::getTemp(){
  int currentTemp = tempSensor.readTempC();
  return currentTemp;
}
