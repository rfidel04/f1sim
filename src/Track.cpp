//Track.cpp
#include "../include/Track.h"

Track::Track(string name, int laps, float c_rainProb, float c_drizzleProb, double c_avgLapTime,
    double c_trackLength, float c_tireWearRate, int c_riskLevel){
        trackName       = name;
        totalLaps       = laps;
        rainProb        = c_rainProb;
        drizzleProb     = c_drizzleProb;
        avgLapTime      = c_avgLapTime;
        trackLength     = c_trackLength;
        tireWearRate    = c_tireWearRate;
        riskLevel       = c_riskLevel;
    }