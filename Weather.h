//Weather.h
#ifndef WEATHER_H
#define WEATHER_H

#include <random>

enum weatherState{
    RAIN,
    DRIZZLE,
    CLEAR
};

class Weather{
    public:
        weatherState state;
        float rainProb;
        float drizzleProb;
        int lapCount;

        std::mt19937 gen;
        
        Weather(float c_rainProb, float c_drizzleProb);
        void updateWeather();
};

#endif
