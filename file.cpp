#include <iostream>
#include <fstream>
#include "../include/budget.h"
using namespace std;

void saveToFile() {
    ofstream file("../data/budget.txt");

    file << budget << endl;
    file << n << endl;

    for (int i = 0; i < n; i++) {
        file << req[i].id << " "
             << req[i].amount << " "
             << req[i].priority << endl;
    }

    file.close();
    cout << "Saved to file!\n";
}

void loadFromFile() {
    ifstream file("../data/budget.txt");

    if (!file) {
        cout << "File not found!\n";
        return;
    }

    file >> budget;
    file >> n;

    for (int i = 0; i < n; i++) {
        file >> req[i].id
             >> req[i].amount
             >> req[i].priority;
    }

    file.close();
    cout << "Loaded from file!\n";
}