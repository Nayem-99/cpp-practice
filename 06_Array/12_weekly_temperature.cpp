#include <iostream> 
using namespace std;
int main(){

    int numOfDays, totalTemperature = 0;
    cout << "Enter Your Weekly Temperature Day: ";
    cin >> numOfDays;

    float temperature[numOfDays];

    for(int i = 0; i < numOfDays; i++){
        cout << "Temperature Day: " << i + 1 << " - ";
        cin >> temperature[i];
        totalTemperature += temperature[i];
    }

    float ave = (float) totalTemperature / numOfDays;

    cout << "Average Temperature: " << ave << "°C" << endl;

    float maxTem = temperature[0];
    float minTem = temperature[0];


    for(int i = 0; i < numOfDays; i++){

        if(maxTem < temperature[i]){
            maxTem = temperature[i];
        }
        if(minTem > temperature[i]){
            minTem = temperature[i];
        }
    }

    cout << "Hotest Day: " << maxTem << "°C" << endl;
    cout << "Coldest Day: " << minTem << "°C" << endl;


    return 0; 
}