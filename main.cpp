#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Robot{
    string name;
    int battery;
    int deliveies;
};

// void print_team(Robot team){

//     string battery_status = "";

//     for(int i = 0; i < team.size(); i++){
//         if(team[i].battery >= 50){
//             battery_status = "정상";
//         }else if(team[i].battery >= 20 && team[i].battery < 50){
//             battery_status = "주의";
//         }else{
//             battery_status = "충전 필요";
//         }
//         cout << team[i].name << ": " << "배터리" << team[i].battery << ", " << "배달 " << team[i].deliveies << "회"
//     }

// }

// int main(){
//     Robot team;
//     team.push_back("alpha", 80, 0);
//     team.push_back("bravo", 45, 0);
//     team.push_back("charlie", 60, 0);

//     print_team(team);
// }