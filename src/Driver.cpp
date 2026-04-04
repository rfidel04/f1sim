//Driver.cpp
#include "../include/Driver.h"

void Driver::fitTire(Tire* newTire){
    carTire = newTire;
}

Driver::Driver(string c_Name, float c_agression, int c_exp, string c_teamDriver,
int c_position, Tire* c_Tire){
    Name = c_Name;
    speed = 0;
    agression = c_agression;
    exp = c_exp;
    teamDriver = c_teamDriver;
    position = c_position;
    lapTime = 0;
    distanceLeader = 0;
    carTire= c_Tire;
}