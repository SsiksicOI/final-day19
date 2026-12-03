#include "robot.h"
#include <iostream>
#include <string>
using namespace std;

Robot::Robot(string name, int battery) : name(name), battery(battery), deliveies(0), battery_status(""){
    if(battery > 100 || battery < 0){
        battery = 0;
    }
}

void Robot::delivery(int usedBattery){

    if(battery >= 50){
        battery_status = "정상";
    }else if(battery < 50 && battery >= 20){
        battery_status = "주의";
    }else{
        battery_status = "충전 필요";
    }

    if(usedBattery >= 0 && battery > usedBattery){
        battery -= usedBattery;
        deliveies++;
        cout << name << ": 배터리 " << battery << ", " << "배달 " << deliveies << "회 (" << battery_status << ")"<< endl;
    }else{
        cout << name << ": 배터리 " << battery << ", " << "배달 " << deliveies << "회 (" << battery_status << ")"<< endl;
    }
}