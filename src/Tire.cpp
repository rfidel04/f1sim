    //Tire.cpp
    #include "../include/Tire.h"

    using namespace std;


    Tire::Tire(TireCompound c_compound){ //Brand new tire
        gen = mt19937 ( random_device {}() );
        compound = c_compound;
        age = 0;
        degradation = 0.0;
        isUsable = true;
    }

    void Tire::lapTire(){
        
        age++;
        if(compound == SOFT){
            degradation+=0.15;
        }
        else if (compound == MEDIUM){
            degradation += 0.08;
        }
        else{
            degradation += 0.04;
        }
        
        if (degradation >= 1.0){

            uniform_real_distribution<double> dist(0,10);
            double n = dist(gen);

            if (degradation < 1.2 && n <= 1){
                isUsable = false;
            }
            else if (degradation >= 1.2 && degradation < 1.5 && n <= 3.5){
                isUsable = false;
            }
            else if (degradation >= 1.5 && n <= 7.0){
                isUsable = false;
            }
        }
    }