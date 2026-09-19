#include <bits/stdc++.h>
using namespace std;

    struct Car {
        string name;
        int year;
    };

    void myFucntion(Car c){
        cout << "Brand: " << c.name << endl 
        << "Year: " << c.year << endl;
    }



int main(){

    Car c1 ={"Honda", 2015};

    myFucntion(c1);

    return 0;
}