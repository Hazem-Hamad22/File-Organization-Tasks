
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string name, id;
    float grade;

    cout << "Enter Full Name: ";
    getline(cin, name);

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter Grade: ";
    cin >> grade;

    ofstream file("Student.txt");

    if (!file.is_open())
    {
        cout << "Error opening file!";
    }
    else
    {
        file << "Full Name: " << name << endl;
        file << "ID: " << id << endl;
        file << "Grade: " << grade << endl;

        cout << "Student data saved successfully!";
    }

    file.close();

    return 0;
}
