#include "TrafficSystem.h"

int TrafficSystem::accidentCount = 0;

TrafficSystem::TrafficSystem()
{
    cars = 0;
    signal = "Green";
}

SmartTrafficSystem::SmartTrafficSystem()
{
    accident = false;
    ambulance = false;
}

void SmartTrafficSystem::updateTraffic()
{
    if (accident)
    {
        cout << "Traffic blocked by accident!" << endl;
        return;
    }

    cout << "Enter number of cars: ";
    cin >> cars;

    if (cars > 50)
        signal = "Red";
    else if (cars > 25)
        signal = "Yellow";
    else
        signal = "Green";

    cout << "Traffic updated successfully!" << endl;
}

void SmartTrafficSystem::reportAccident(int severity)
{
    if (accident)
    {
        cout << "An accident is already active!" << endl;
        return;
    }

    accident = true;
    accidentCount++;

    signal = "Red";

    if (severity >= 2)
    {
        ambulance = true;
        cout << "Serious accident detected!" << endl;
        cout << "Ambulance activated!" << endl;
    }
    else
    {
        ambulance = false;
        cout << "Minor accident detected!" << endl;
    }
}

void SmartTrafficSystem::clearAccident()
{
    if (!accident)
    {
        cout << "No accident to clear!" << endl;
        return;
    }

    accident = false;
    ambulance = false;

    if (cars > 50)
        signal = "Red";
    else if (cars > 25)
        signal = "Yellow";
    else
        signal = "Green";

    cout << "Accident cleared!" << endl;
    cout << "Traffic signal restored!" << endl;
}

void TrafficSystem::displayStatus()
{
    cout << "\n----- Traffic System Status -----" << endl;
    cout << "Number of Cars: " << cars << endl;
    cout << "Traffic Signal: " << signal << endl;
    cout << "Total Accidents: " << accidentCount << endl;
}