// Pawel Danch
// 2025-11-13
// Program 3 – Population Bar Chart
// produces a bar chart for the population growth of a town.

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string fileName, town;
    int population;
    int year = 1900;

    cout << "Enter data file name: ";
    cin >> fileName;
    cout << "Enter town name: ";
    cin.ignore();
    getline(cin, town);

    ifstream file(fileName);
    if (!file) {
        cout << "Error opening file.\n";
        return 1;
    }

    cout << "\n" << town << " Population Growth\n";
    cout << "(each * represents 1,000 people)\n";

    while (file >> population) {
        cout << year << " ";

        for (int i = 0; i < population; i++) {
            cout << "*";
        }

        cout << endl;
        year += 20;
    }

    return 0;
}

