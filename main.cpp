#include "Track.h"
#include "Tire.h"
#include <iostream>
using namespace std;

int main(){

    Track Silver    = Track("Silverstone", 52, 0.40, 88.0, 5.891, 0.7, 3);
    Track Abu       = Track("Abu Dhabi", 58, 0.05, 95.0, 5.281, 0.3, 1);
    Track Monaco    = Track("Monaco", 78, 0.25, 74.0, 3.337, 0.2, 5);

    cout<<Silver.trackName << " - " << Silver.totalLaps<<" laps"<<endl;
    cout<<Abu.trackName << " - " << Abu.totalLaps<<" laps"<<endl;
    cout<<Monaco.trackName << " - " << Monaco.totalLaps<<" laps"<<endl;

    Tire myTire(HARD);
    for (int i = 0 ; i < Silver.totalLaps ; i++){
        if (!myTire.isUsable) {
            cout<<"Tire POPPED!"<<endl;
            break;
        }
        myTire.lapTire();
        cout<<"Lap: "<< i+1;
        cout<< "\t" << "| Degradation :"<< myTire.degradation;
        cout<< "\t" << "| Usable :"<< myTire.isUsable<<endl;
    }

    return 0;
}