#include <iostream>
#include "TrafficSystem.h"
using namespace std;

int main()
{
    SmartTrafficSystem traffic;
    int choice;
    int severity;

    do
    {
        cout << "\n===== Smart Traffic Management =====" << endl;
        cout << "1. Update Traffic" << endl;
        cout << "2. Report Accident" << endl;
        cout << "3. Clear Accident" << endl;
        cout << "4. Display Status" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
            traffic.updateTraffic();

        else if (choice == 2)
        {
            cout << "Enter accident severity (1 Minor / 2 Serious): ";
            cin >> severity;

            traffic.reportAccident(severity);
        }

        else if (choice == 3)
            traffic.clearAccident();

        else if (choice == 4)
            traffic.displayStatus();

        else if (choice == 5)
            cout << "System Closed" << endl;

        else
            cout << "Invalid Choice!" << endl;

    } while (choice != 5);

    return 0;
}