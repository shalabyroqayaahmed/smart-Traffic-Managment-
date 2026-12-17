#ifndef TRAFFICSYSTEM_H
#define TRAFFICSYSTEM_H

#include <iostream>
using namespace std;

class TrafficSystem
{
protected:
    int cars;
    string signal;
    static int accidentCount;

public:
    TrafficSystem();

    void displayStatus();
};

class SmartTrafficSystem : public TrafficSystem
{
private:
    bool accident;
    bool ambulance;

public:
    SmartTrafficSystem();

    void updateTraffic();
    void reportAccident(int severity);
    void clearAccident();
};

#endif,