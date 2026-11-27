
#include <iostream>
#include <fstream>
#include <limits>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char choice;

    ofstream file("students.txt", ios::app);

    if (!file.is_open())
    {
        cout << "Error opening file!";
        return 1;
    }

    do
    {
        cout << "\nEnter student name: ";
        cin.getline(name, 20);

        cout << "Enter student ID: ";
        cin >> id;

        cout << "Enter student grade: ";
        cin >> grade;

        file << name << ", " << id << ", "
             << grade << " $" << endl;

        cout << "\nDo you want to add another student? (y/n): ";
        cin >> choice;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

    }
    while (choice == 'y' || choice == 'Y');

    file.close();

    cout << "\nStudent records saved successfully!";

    return 0;
}
