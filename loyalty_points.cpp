/*
 * Calculates customer loyalty points (with a bonus over R100) and writes them to a file.
 *
 * Eduvos, ITPPA1-44
 * Author: Suhail Parker
 */
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    // Variables to hold user input
    string name, surname;
    double totalAmountSpent;

    // Prompt the user for their name and surname
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your surname: ";
    getline(cin, surname);

    // Prompt the user for the total amount spent
    cout << "Enter the total amount spent: R";
    cin >> totalAmountSpent;

    // Calculate the total points earned
    int points = totalAmountSpent / 10; // 1 point for every R10 spent
    if (totalAmountSpent > 100) {
        points += 10; // Bonus of 10 points if total exceeds R100
    }

    // Write the details to a file
    ofstream outFile("LoyaltyPoints.txt");
    if (outFile.is_open()) {
        outFile << "Name: " << name << endl;
        outFile << "Surname: " << surname << endl;
        outFile << "Total Points Earned: " << points << endl;
        outFile.close();

        // Notify the user of successful writing
        cout << "The points have been written to the file." << endl;
    } else {
        // Notify the user of an error if the file could not be opened
        cout << "Error: Could not open the file for writing." << endl;
    }

    return 0;
}
