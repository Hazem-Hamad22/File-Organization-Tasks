#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>

using namespace std;

int main() {
    const string filename = "grades.txt";
    const string tempFilename = "temp_grades.txt";

    ofstream outFile(filename);
    if (!outFile) {
        cerr << "Error: Could not create " << filename << endl;
        return 1;
    }

    int gradesToWrite[5] = {85, 92, 74, 88, 95};
    for (int i = 0; i < 5; ++i) {
        outFile << gradesToWrite[i] << endl;
    }
    outFile.close();
    cout << "Five integer grades written to " << filename << ".\n";

    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error: Could not open " << filename << " for reading." << endl;
        return 1;
    }

    cout << "\nGrades currently in " << filename << ":\n";
    int grade;
    while (inFile >> grade) {
        cout << "- " << grade << endl;
    }
    inFile.close();

    int targetGrade;
    cout << "\nEnter a grade to delete: ";
    cin >> targetGrade;

    ifstream readForDelete(filename);
    ofstream tempFile(tempFilename);

    if (!readForDelete || !tempFile) {
        cerr << "Error: Could not open files for deletion process." << endl;
        return 1;
    }

    bool deletedAny = false;
    while (readForDelete >> grade) {
        if (grade == targetGrade) {
            deletedAny = true; 
        } else {
            tempFile << grade << endl;
        }
    }

    readForDelete.close();
    tempFile.close();

    if (remove(filename.c_str()) != 0) {
        cerr << "Error: Could not remove original file " << filename << "." << endl;
        remove(tempFilename.c_str());
        return 1;
    }

    if (rename(tempFilename.c_str(), filename.c_str()) != 0) {
        cerr << "Error: Could not rename temporary file to " << filename << "." << endl;
        return 1;
    }

    if (deletedAny) {
        cout << "Success: Grade " << targetGrade << " deleted and " << filename << " updated." << endl;
    } else {
        cout << "Notice: Grade " << targetGrade << " was not found. " << filename << " replaced cleanly." << endl;
    }

    return 0;
}