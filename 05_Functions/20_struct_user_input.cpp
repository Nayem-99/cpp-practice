   #include <bits/stdc++.h>
   using namespace std;

   // structure declare 
   struct car {
        string name;
        string model;
        int year;
   };



   int main(){

    car c1;

    cout << "Enter Your Car Name: ";
    cin >> c1.name;

    cout << "Enter Your Car Model: ";
    cin >> c1.model;

    cout << "Enter Your Car Relased Year: ";
    cin >> c1.year;

    // OUtput 
    cout << "Name: " << c1.name << endl;
    cout << "Model: " << c1.model << endl;
    cout << "Year: " << c1.year << endl;



    return 0;
   }