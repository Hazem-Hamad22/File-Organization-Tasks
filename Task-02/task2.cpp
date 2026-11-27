#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string fruit;
    
    ifstream infile("fruit.txt");

    if (!infile.is_open())
    {
        cout << "Error opening file!";
        return 1;
    }

    cout << "Fruits List:" << endl;

    while (getline(infile, fruit))
    {
        cout << fruit << endl;
    }

    infile.close();

    ofstream outfile("fruit.txt", ios::app);

    if (!outfile.is_open())
    {
        cout << "Error opening file!";
        return 1;
    }

    outfile << "Fresh Fruits" << endl;

    outfile.close();

    cout << "Fresh Fruits added successfully!";

    return 0;
}
