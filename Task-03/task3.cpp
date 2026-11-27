
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string sentence = "Hello Everybody";

    ofstream file("welcome.txt");

    if (!file.is_open())
    {
        cout << "Error opening file!";
        return 1;
    }

    file << sentence;
    file.close();

    // Replace "body" with "one"
    size_t pos = sentence.find("body");

    if (pos != string::npos)
    {
        sentence.replace(pos, 4, "one");
    }

    ofstream outfile("welcome.txt");

    outfile << sentence;

    outfile.close();

    cout << "Final Result: " << sentence;

    return 0;
}
