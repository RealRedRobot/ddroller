#include <iostream>
#include <string>
#include <stdio.h>
using namespace std;

int main() {
    cout << "Welcome to D&D Dice Roller!\n";
    srand(time(NULL));
    string choice;
    int rolls;
    int total = 0;
    while(true) {
    cout <<"Choose a dice roll: Your choices are d4, d6, d8, d10, d20 \n";
    cin >> choice;
    cout << "How many times would you like to roll the " << choice << "?\n";
    cin >> rolls;
    if (choice == "d4") {
        for (int i = 0; i < rolls; i++) {
            int roll = rand() % 4 + 1;
            total += roll;
        }
        cout << "Total of all rolls: " << total << endl;
    } else if (choice == "d6") {
        for (int i = 0; i < rolls; i++) {
            int roll = rand() % 6 + 1;
            total += roll;
        }
        cout << "Total of all rolls: " << total << endl;
    } else if (choice == "d8") {
        for (int i = 0; i < rolls; i++) {
            int roll = rand() % 8 + 1;
            total += roll;
        }
        cout << "Total of all rolls: " << total << endl;
    } else if (choice == "d10") {
        for (int i = 0; i < rolls; i++) {
            int roll = rand() % 10 + 1;
            total += roll;
        }
        cout << "Total of all rolls: " << total << endl;
    } else if (choice == "d20") {
        for (int i = 0; i < rolls; i++) {
            int roll = rand() % 20 + 1;
            total += roll;
        }
        cout << "Total of all rolls: " << total << endl;
    } else {
        cout << "Invalid choice. Please choose from d4, d6, d8, d10, or d20.\n";
    }
    total = 0;
    }

    return 0;
}
