#include "Sprinkler.h"

void sprinkler::init(){
  selector.attach(sprinklerPin);
  sprinklerPump.init();
}


void sprinkler::selectPlant(int plantNum){
  selector.write(plantPosition[plantNum]);
  delay(10);
}

void sprinkler::waterPlant(){
  sprinklerPump.turnOn();
}

void sprinkler::waterPlantNum(int plantNum){
  selectPlant(plantNum);
  delay(500);
  waterPlant();
}

void sprinkler::stopWatering(){
  sprinklerPump.turnOff();
}

bool sprinkler::getPumpStatus(){
  return sprinklerPump.getIsEnabled();
  //sprinklerPump
}
/*
void sprinkler::turnOn(){
  
}

void sprinkler::turnOff(){
  
}
*/
