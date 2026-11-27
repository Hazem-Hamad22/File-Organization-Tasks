#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    vector<string> names = {
        "Hadeer Mahmoud",
        "Youssef Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"
    };

    sort(names.begin(), names.end());

    cout << "Student names in ascending order:\n";
    for (const string& name : names) {
        cout << name << endl;
    }

    ofstream outFile("sorted_students.txt");
    if (outFile.is_open()) {
        for (const string& name : names) {
            outFile << name << endl;
        }
        outFile.close();
        cout << "\nSorted names saved to sorted_students.txt\n";
    }

    return 0;
}