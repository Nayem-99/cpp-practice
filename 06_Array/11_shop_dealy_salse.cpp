#include <iostream>
using namespace std;
int main(){

    int days, totalSalse = 0;

    cout << "Number of the days: ";
    cin >> days;

    // Declare Array
    int shopSalse[days];
    // Take input 
    for(int i = 0; i < days; i++){
        cout << "Salse Day: " << i + 1 << " = ";
        cin >> shopSalse[i];
        totalSalse += shopSalse[i];
    }

    cout << "Tatal Salse: " << totalSalse << endl;
    float ave = (float) totalSalse / days;
    cout << "Average Salse: " << ave << endl;

    int max = shopSalse[0];
    int min = shopSalse[0];

    for(int i = 0; i < days; i++){
        if(max < shopSalse[i]){
            max = shopSalse[i];
        }
        if(min > shopSalse[i]){
            min = shopSalse[i];
        }
    }

    cout << "Maximum Sale Day: " << max << endl;
    cout << "Minimum Sale Day: " << min << endl;

    return 0;
}