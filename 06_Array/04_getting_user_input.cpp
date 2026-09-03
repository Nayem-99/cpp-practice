#include <iostream>
using namespace std;

int main(){

    int marks[5];

    for(int i = 0; i <= 4; i++){

        cout << "Marks of the student: " << i + 1 << " = ";
        cin >>marks[i];
    }

    for(int i = 0; i <= 4; i++){

        cout << "Marks of the student : " << i + 1 << " = " << marks[i] << endl;

    }

    return 0;
}