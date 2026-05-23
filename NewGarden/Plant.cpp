#include "Plant.h"

void plant::init(int plantNum, int wetLimit, int dryLimit){
  plantNum = plantNum;
  wetLimit = wetLimit;
  dryLimit = dryLimit;
  switch(plantNum){
    case 1:
      mySensor.init(A3);
      break;
    case 2:
      mySensor.init(A2);
      break;
    case 3:
      mySensor.init(A1);
      break;
    case 4:
      mySensor.init(A0);
      break;
  }
}

int plant::getCurrentHumidity(){
  currentHumidity = mySensor.readSensor();
  return currentHumidity;
}

int plant::getMappedHumidity(){
  int temp;
  temp = map(currentHumidity, wetLimit, dryLimit, 100, 0);
  return temp;
}

int plant::calibrateSensor(){
  int tempArr[10];
  int sum = 0;
  int newLimit;
  
  for(int i = 0; i < 10; i++){
    tempArr[i] = mySensor.readSensor();
    sum += tempArr[i];
    delay(10);
  }
  
  newLimit = sum/10;
  return newLimit;
}

int plant::calibrateWetLimit(){
  int newLimit = calibrateSensor();
  return newLimit;
}

int plant::calibrateDryLimit(){
  int newLimit = calibrateSensor();
  return newLimit;
}
