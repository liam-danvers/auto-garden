#ifndef PLANTMANAGER_H
#define PLANTMANAGER_H
#include "Plant.h"
#include "Sprinkler.h"
#include "Arduino.h"

class plantManager{
  public:
    void init(int numPlants);
    void setTotalPlants(int numPlants);
    int getTotalPlants();
    plant myGarden[4];
    void setWetLimit(int plantNum, int newLimit);
    void setDryLimit(int plantNum, int newLimit);
  private:
    int totalPlants;
    int plantsDryLimits[4] = {0, 0, 0, 0};
    int plantsWetLimits[4] = {0, 0, 0, 0};
};
#endif
