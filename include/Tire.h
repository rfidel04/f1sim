//Tire.h
#ifndef TIRE_H
#define TIRE_H

#include <random>

enum TireCompound{  //Enum to define a type that can only be this set of values
    SOFT,
    MEDIUM,
    HARD,
    WET,
    INTER
};

class Tire{
    public:
        TireCompound compound;
        int age;
        float degradation;
        bool isUsable;

        std::mt19937 gen;
        Tire(TireCompound c_compound);
    
        void lapTire();
};

#endif