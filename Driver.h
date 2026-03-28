//Driver.h
#ifndef DRIVER_H
#define DRIVER_H

#include <string>
#include "Tire.h"

using namespace std;

class Driver {
    public:
        string Name;
        float speed;
        float agression;
        int exp;
        string teamDriver;
        int position;
        float lapTime;
        float distanceLeader;
        Tire* carTire = nullptr;

        void fitTire(Tire* newTire);

        Driver(string c_Name, float c_agression, int c_exp, string c_teamDriver,
        int c_position, Tire* c_Tire);
};

#endif