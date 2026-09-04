#include <iostream>
using namespace std;
int main(){

    int numberOfStudent, sum = 0;
    cout << "Number Of Student: ";
    cin >> numberOfStudent;

    int marks[numberOfStudent];

    for(int i = 0; i < numberOfStudent; i++){
        cout << "Student Mark: " << i + 1 << " = ";
        cin >> marks[i];
        sum += marks[i];
    }

    cout << "Total Marks: " << sum << endl;

    float ave = (float)  sum/numberOfStudent;
    cout << "Average Number: " << ave << endl;

    int max = marks[0];
    int min = marks[0];

    for(int i = 0; i < numberOfStudent; i++){
        if(max < marks[i]){
            max = marks[i];
        }
        if(min > marks[i]){
            min = marks[i];
        }
    }

    cout << "Maximum Mark: " << max << endl;
    cout << "Minimum Mark: " << min << endl;


    return 0;
}