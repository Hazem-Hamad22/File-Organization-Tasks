
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <limits>
using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    vector<Person> people;

    // Step 1: Enter persons data
    cout << "How many persons do you want to add? ";
    cin >> n;
    cin.ignore();

    ofstream outFile("persons.txt");

    if (!outFile.is_open())
    {
        cout << "Error opening persons file!";
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        Person p;

        cout << "\nEnter person " << i + 1 << " name: ";
        getline(cin, p.name);

        cout << "Enter age: ";
        cin >> p.age;
        cin.ignore();

        outFile << p.name << endl;
        outFile << p.age << endl;
    }

    outFile.close();

    // Step 2: Read data into vector
    ifstream inFile("persons.txt");

    if (!inFile.is_open())
    {
        cout << "Error reading persons file!";
        return 1;
    }

    Person p;

    while (getline(inFile, p.name))
    {
        if (!(inFile >> p.age))
            break;

        inFile.ignore(numeric_limits<streamsize>::max(), '\n');

        people.push_back(p);
    }

    inFile.close();

    // Step 3: Find youngest and oldest persons
    if (people.empty())
    {
        cout << "No persons found!";
        return 0;
    }

    Person youngest = people[0];
    Person oldest = people[0];

    for (int i = 1; i < people.size(); i++)
    {
        if (people[i].age < youngest.age)
            youngest = people[i];

        if (people[i].age > oldest.age)
            oldest = people[i];
    }

    // Step 4: Save results
    ofstream resultFile("results.txt");

    resultFile << "Youngest Person:\n";
    resultFile << "Name: " << youngest.name << endl;
    resultFile << "Age: " << youngest.age << endl;

    resultFile << "\nOldest Person:\n";
    resultFile << "Name: " << oldest.name << endl;
    resultFile << "Age: " << oldest.age << endl;

    resultFile.close();

    cout << "\nData saved successfully!";
    cout << "\nYoungest: " << youngest.name;
    cout << "\nOldest: " << oldest.name;

    return 0;
}
