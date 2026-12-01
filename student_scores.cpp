/*
 * Reads five student scores into an array and reports the average, highest and lowest.
 *
 * Eduvos, ITPPA1-44
 * Author: Suhail Parker
 */
#include <iostream>
using namespace std;
int main() {
    const int numStudents = 5;
    int scores[numStudents];
    int sum = 0;
    int highest = 0;
    int lowest = 100;
    
    //Get inputs from user
    cout << "Enter the scores for 5 students:\n";
    for (int i = 0; i < numStudents; i++) {
        cout << "Enter score for student " << i + 1 << ": ";
        cin >> scores[i];
        sum += scores[i];
        //Find highest and lowest score
        if (scores[i] > highest) {
            highest = scores[i];
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
    double average = static_cast<double>(sum) / numStudents;

    //Display scores
    cout << "\nScores entered:\n";
    for (int i = 0; i < numStudents; i++) {
        cout << "Student " << i + 1 << ": " << scores[i] << endl;}
    //Display results
    cout << "\nAverage score: " << average << endl;
    cout << "Highest score: " << highest << endl;
    cout << "Lowest score: " << lowest << endl;
    return 0;
}
