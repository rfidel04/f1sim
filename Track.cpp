//Track.cpp
#include "Track.h"

Track::Track(string name, int laps, float rainProb, double c_avgLapTime,
    double c_trackLength, float c_tireWearRate, int c_riskLevel){
        trackName       = name;
        totalLaps       = laps;
        rainProbability = rainProb;
        avgLapTime      = c_avgLapTime;
        trackLength     = c_trackLength;
        tireWearRate    = c_tireWearRate;
        riskLevel       = c_riskLevel;
    }