/*
 * Calculates a library late fine and writes it to a file.
 *
 * Eduvos, ITPPA1-44
 * Author: Suhail Parker
 */
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

const double AMT_BOOK_DAY = 0.5; // Fine per book per day

int main() {
    string name, surname;
    int numBooks, daysLate;
    double fine;

    // Prompt the user to enter their name and surname
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your surname: ";
    cin >> surname;

    // Prompt the user to enter the number of books they are returning late
    cout << "How many books: ";
    cin >> numBooks;

    // Prompt the user to enter the number of days the books are overdue
    cout << "How many days late: ";
    cin >> daysLate;

    // Calculate the fine
    fine = numBooks * daysLate * AMT_BOOK_DAY;

    // Write the user's details and fine to a file
    ofstream outFile("LibraryFine.txt");
    if (outFile.is_open()) {
        outFile << "Name: " << name << endl;
        outFile << "Surname: " << surname << endl;
        outFile << fixed << setprecision(2);
        outFile << "The fine is: R " << fine << endl;
        outFile.close();
        cout << "The fine has been written to LibraryFine.txt" << endl;
    } else {
        cerr << "Error: Could not open the file for writing." << endl;
    }

    return 0;
}
