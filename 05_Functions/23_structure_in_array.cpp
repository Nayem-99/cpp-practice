#include <iostream>
using namespace std;

struct Student
{
    string name;
    int id;
    float cgpa;
};

int main()
{
    Student students[3];

    for(int i = 0; i < 3; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        cout << "Enter Name: ";
        cin >> students[i].name;

        cout << "Enter ID: ";
        cin >> students[i].id;

        cout << "Enter CGPA: ";
        cin >> students[i].cgpa;
    }

    cout << "\n--- Student List ---\n";

    for(int i = 0; i < 3; i++)
    {
        cout << "\nName: " << students[i].name;
        cout << "\nID: " << students[i].id;
        cout << "\nCGPA: " << students[i].cgpa << endl;
    }

    return 0;
}