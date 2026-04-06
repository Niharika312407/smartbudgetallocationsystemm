#include <iostream>
#include "../include/budget.h"
#include "../include/file.h"
using namespace std;

void menu() {
    
    
     int choice;

    do 
     {
        system("clear"); // for Mac/Linux (use "cls" for Windows)

        cout << "\n========================================\n";
        cout << "        SMART BUDGET SYSTEM          \n";
        cout << "========================================\n\n";

        cout << " 1.  Input Data\n";
        cout << " 2.  Sort Requests (by Priority)\n";
        cout << " 3.  Allocate Budget (Subset Sum)\n";
        cout << " 4.  Display Result\n";
        cout << " 5.  Search Request\n";
        cout << " 6.  Save to File\n";
        cout << " 7.  Load from File\n";
        cout << " 0.  Exit\n";

        cout << "\n----------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        cout << "\n----------------------------------------\n";

        switch (choice) {
            case 1:
                cout << "\n📥 INPUT DATA\n";
                inputData();
                break;

            case 2:
                cout << "\n🔽 SORTING REQUESTS...\n";
                sortRequests();
                break;

            case 3:
                cout << "\n⚙️ ALLOCATING BUDGET...\n";
                subsetSum();
                break;

            case 4:
                cout << "\n📊 RESULT\n";
                displayResult();
                break;

            case 5:
                cout << "\n🔍 SEARCH REQUEST\n";
                searchRequest();
                break;

            case 6:
                cout << "\n💾 SAVING DATA...\n";
                saveToFile();
                break;

            case 7:
                cout << "\n📂 LOADING DATA...\n";
                loadFromFile();
                break;

            case 0:
                cout << "\n👋 Exiting Program...\n";
                break;

            default:
                cout << "\n❌ Invalid choice! Try again.\n";
        }

        if (choice != 0) {
            cout << "\n\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }

    } while (choice != 0);
    }


int main() {
    menu();
    return 0;
}