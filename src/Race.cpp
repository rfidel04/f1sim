//Race.cpp
#include "../include/Race.h"

Race::Race(Track c_track, Weather c_weather, vector<Driver> c_Drivers){
    track = c_track;
    weather = c_weather;
    Drivers = c_Drivers;
}

void Race::runRace(){
    for (int i = 0 ; i < track.totalLaps ; i++){
        weather.updateWeather();
        for (int j = 0 ; j < Drivers.size() ; j++){
            cout<<Drivers[j].Name;
        }
        sort(Drivers.begin(), Drivers.end(), [](Driver a, Driver b){   //sort position smalles to largest based on distanceLeadar
            return a.distanceLeader < b.distanceLeader;
        });
    }
    
}