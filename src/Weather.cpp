//Weather.cpp

#include "../include/Weather.h"

const double drizzleToRain = 0.4;
const double drizzleToClear= 0.2;
const double rainToDrizzle = 0.3;
 

Weather::Weather (float c_rainProb, float c_drizzleProb){
    rainProb = c_rainProb;      //INITIALIZE DRIZZLE AND RAIN PROB
    drizzleProb = c_drizzleProb;

    gen = mt19937 ( random_device {}() );   //Generate random number
    uniform_real_distribution<double> dist(0,1);
    double n = dist(gen);                   //Generate what weather we start with
    if(n <= rainProb){
        state = RAIN;
    }else if ( n <= drizzleProb){
        state = DRIZZLE;
    }else{
        state = CLEAR;
    }

    lapCount = 0;               //lapCount starts in 0;
}

void Weather::updateWeather(){
    uniform_real_distribution<double> dist(0,1);    //generate random number
    double n = dist(gen);
    lapCount++;             //increase lapcount

    if(state == CLEAR ){   //UPDATING WEATHER DYNAMICALLY DEPENDING ON CURRENT STATE
        if(n <= rainProb){      //rainProb as rainProb will be smaller than drizzle;
            state = RAIN;
        }else if (n <= drizzleProb){
            state = DRIZZLE;
        }
    }
    else if(state == DRIZZLE ){     //compare the worsen or better conditions
        if(n <= drizzleToRain){
            state = RAIN;
        }else if (n <= drizzleToClear){
            state = CLEAR;
        }
    }
    else if(state == RAIN && n <= rainToDrizzle ){   //NO RAIN->CLEAR must go to Drizzle first
        state = DRIZZLE;
    }
    return;
}