//Race.h
#ifndef RACE_H
#define RACE_H

#include <vector>
#include <algorithm>
#include "Weather.h"
#include "Driver.h"
#include "Track.h"

using namespace std;

class Race{
    public:
        Track track;
        Weather weather;
        vector<Driver> Drivers;
        
        Race(Track c_track, Weather c_weather, vector<Driver> c_Drivers);
        void runRace();
};

#endif