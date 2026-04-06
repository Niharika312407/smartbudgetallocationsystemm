#include <iostream>
#include "../include/budget.h"
using namespace std;

Request req[MAX];
int selected[MAX];
int n = 0;
int budget = 0;

void inputData() {
    cout << "Enter Total Budget: ";
    cin >> budget;

    cout << "Enter Number of Requests: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        req[i].id = i + 1;
        cout << "\nRequest " << i + 1 << ":\n";
        cout << "Amount: ";
        cin >> req[i].amount;
        cout << "Priority: ";
        cin >> req[i].priority;
    }
}

void sortRequests() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (req[j].priority < req[j + 1].priority) {
                Request temp = req[j];
                req[j] = req[j + 1];
                req[j + 1] = temp;
            }
        }
    }
    cout << "Sorted by priority!\n";
}

void subsetSum() {
    int dp[MAX][MAX] = {0};

    for (int i = 0; i <= n; i++)
        dp[i][0] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= budget; j++) {
            if (req[i - 1].amount <= j)
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - req[i - 1].amount];
            else
                dp[i][j] = dp[i - 1][j];
        }
    }

    int best = budget;
    while (best >= 0 && dp[n][best] == 0)
        best--;

    for (int i = 0; i < n; i++)
        selected[i] = 0;

    int i = n, j = best;
    while (i > 0 && j > 0) 
    {
    if (j >= req[i - 1].amount && dp[i - 1][j - req[i - 1].amount]) 
     {
        // item was included
        selected[i - 1] = 1;
        j -= req[i - 1].amount;
     }
     i--;
    }
    
    

    cout << "Budget allocated!\n";
}

void displayResult() {
    int totalUsed = 0, count = 0;

    cout << "\n===== SELECTED REQUESTS =====\n";
    for (int i = 0; i < n; i++) {
        if (selected[i]) {
            cout << "ID: " << req[i].id
                 << " | Amount: " << req[i].amount
                 << " | Priority: " << req[i].priority << endl;
            totalUsed += req[i].amount;
            count++;
        }
    }

    cout << "\nTotal Used: " << totalUsed;
    cout << "\nRemaining Budget: " << budget - totalUsed;

    cout << "\n\n===== REPORT =====\n";
    cout << "Total Requests: " << n << endl;
    cout << "Selected Requests: " << count << endl;
    cout << "Efficiency: " << (totalUsed * 100.0 / budget) << "%\n";
}

void searchRequest() {
    int id;
    cout << "Enter Request ID: ";
    cin >> id;

    for (int i = 0; i < n; i++) {
        if (req[i].id == id) {
            cout << "Found -> Amount: " << req[i].amount
                 << ", Priority: " << req[i].priority << endl;
            return;
        }
    }
    cout << "Not Found!\n";
}