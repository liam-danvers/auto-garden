#include "Lights.h"
#include "FanManager.h"
#include "PlantManager.h"
//#include "Thermometer.h"

int x;
//bool tempBool;

fanManager myFans;
lights myLights;
sprinkler mySprinkler;
//thermometer myTempSensor;
plantManager myPlantManager;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.setTimeout(1);
  myFans.init();
  myLights.init();
  mySprinkler.init();
  //myTempSensor.init();
  myPlantManager.init(3);

  
}

void loop() {
  
  // put your main code here, to run repeatedly:
  while(!Serial.available());

  int charA, charB, charC;
  int curHumidity;
  
  charA = Serial.readString().toInt();
  charB = Serial.readString().toInt();
  charC = Serial.readString().toInt();

 
  switch(charA){
    case 1://Fans
      switch(charB){
        case 1:
          myFans.intake.turnOn();
          //tempBool = myFans.intake.getIsEnabled();
          Serial.print(myFans.intake.getIsEnabled());
          break;
        case 2:
          myFans.intake.turnOff();
          Serial.print(myFans.intake.getIsEnabled());
          break;
       case 3:
          myFans.extraction.turnOn();
          Serial.print(myFans.extraction.getIsEnabled());
          break;
       case 4:
          myFans.extraction.turnOff();
          Serial.print(myFans.extraction.getIsEnabled());
          break;
       case 5:
          //Serial.print("The current temp is: ");
          //Serial.print(myTempSensor.getTemp());
          Serial.print("12");
          break;
       default:
          //Serial.print("Fail");
          Serial.print(0);
          break;
      }
      break;
    case 2://Lights
      switch(charB){
        case 1:
          myLights.turnOn();
          Serial.print(myLights.getIsEnabled());
          break;
        case 2:
          myLights.turnOff();
          Serial.print(myLights.getIsEnabled());
          break;
        default:
          Serial.print(myLights.getIsEnabled());
          break;
      }
      break;
    case 3://Sprinkler
      switch(charB){
        case 1:
          switch(charC){
            case 1:
              mySprinkler.waterPlantNum(1);
              Serial.print(mySprinkler.getPumpStatus());
              break;
            case 2:
              mySprinkler.waterPlantNum(2);
              Serial.print(mySprinkler.getPumpStatus());
              break;
            case 3:
              mySprinkler.waterPlantNum(3);
              Serial.print(mySprinkler.getPumpStatus());
              break;
            case 4:
              mySprinkler.waterPlantNum(4);
              Serial.print(mySprinkler.getPumpStatus());
              break;
            default:
              if(mySprinkler.getPumpStatus() == true){
                Serial.print("Pump active, turning off. ");
                mySprinkler.stopWatering();  
              }
              Serial.print("no plant");
              break;
          }
          break;
        case 2:
          mySprinkler.stopWatering();
          Serial.print(mySprinkler.getPumpStatus());
          break;
        case 3:
          switch(charC){
            case 1:
              mySprinkler.selectPlant(1);
              Serial.print(1);
              break;
            case 2:
              mySprinkler.selectPlant(2);
              Serial.print(1);
              break;
            case 3:
              mySprinkler.selectPlant(3);
              Serial.print(1);
              break;
            case 4:
              mySprinkler.selectPlant(4);
              Serial.print(1);
              break;
          }
          break; 
      }
      break;
    case 4: //Humidity Sensor
      switch(charB){
        case 1:
          switch(charC){
            case 1:
              curHumidity = myPlantManager.myGarden[0].getCurrentHumidity();
              Serial.print(curHumidity);
              //Serial.print("111");
              break;
            case 2:
              curHumidity = myPlantManager.myGarden[1].getCurrentHumidity();
              Serial.print(curHumidity);
              //Serial.print("222");
              break;
            case 3:
              curHumidity = myPlantManager.myGarden[2].getCurrentHumidity();
              Serial.print(curHumidity);
              //Serial.print("333");
              break;
            case 4:
              curHumidity = myPlantManager.myGarden[3].getCurrentHumidity();
              Serial.print(curHumidity);
              break;
          }
          //Serial.print(0);
          break;
      }
      break;
      
  }  
    
}
