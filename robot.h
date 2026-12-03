#pragma once
#include <string>
using namespace std;

class Robot{

    private:
        int battery;

    public:
        string name;
        int deliveies;
        string battery_status;

        Robot(string name, int battery);

        void delivery(int usedBattery);
};