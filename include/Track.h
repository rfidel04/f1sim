//Track.h
#ifndef TRACK_H
#define TRACK_H

#include <string>

using namespace std;

class Track {
    public:
        string trackName;
        int totalLaps;
        float drizzleProb;
        float rainProb;
        double avgLapTime;
        double trackLength;
        float tireWearRate;
        int riskLevel;
        
        Track(string name, int laps, float rainProb, float drizzleProb, double c_avgLapTime,
        double c_trackLength, float c_tireWearRate, int c_riskLevel);  
        //used c_ prefix on constructor to avoid variable shadowing

};

#endif