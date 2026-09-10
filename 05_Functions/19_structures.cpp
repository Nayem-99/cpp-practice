#include <bits/stdc++.h>
using namespace std;

        // Structures Syntax
    struct student {
        string name;
        int batch;
        string program;
        long int id;
        string bloodGrup;
        string DateOFBirht;
    };
  

int main(){
   
    student s1;

    s1.name = "Md. Mahfojul Hasan Nayem";
    s1.program = "EEE";
    s1.batch = 15;
    s1.id = 2023200520014;
    s1.bloodGrup = "O+";
    s1.DateOFBirht = "18 May 2023";

    cout << "Student Name: " << s1.name << endl;
    cout << "Program: " << s1.program << endl;
    cout << "Batch: " << s1.batch << endl;
    cout << "ID: " << s1.id << endl;
    cout << "Blood Group: " << s1.bloodGrup << endl;
    cout << "Date of Birth: " << s1.DateOFBirht << endl;




    


    return 0;
}