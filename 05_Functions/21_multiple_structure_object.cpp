#include <bits/stdc++.h>
using namespace std;

struct student {
    string name;
    int id;
};


int main(){

    student s1, s2;
    s1.name = "Md Mahfojul Hanan Nayem";
    s1.id = 014;

    s2.name = "Mst. Suborna Sarkar";
    s2.id = 030;

    cout << "Name: " << s1.name << endl << "ID: " << s1.id << endl;
    cout << "Name: " << s2.name << endl << "ID: " << s2.id << endl;


    return 0;
}