#include "PlantManager.h"

void plantManager::init(int numPlants){
  totalPlants = numPlants;
  for(int i = 0; i < totalPlants; i++){
    myGarden[i].init(i + 1, plantsWetLimits[i], plantsDryLimits[i]);
  }
}

void plantManager::setTotalPlants(int numPlants){
  totalPlants = numPlants;
}

int plantManager::getTotalPlants(){
  return totalPlants;
}

void plantManager::setWetLimit(int plantNum, int newLimit){
  plantsWetLimits[plantNum - 1] = newLimit;
}

void plantManager::setDryLimit(int plantNum, int newLimit){
  plantsDryLimits[plantNum - 1] = newLimit;
}
