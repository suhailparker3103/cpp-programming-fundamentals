/*
 * Cafeteria ordering system: totals an order, applies a 10% discount over R100 and writes the bill to a file.
 *
 * Eduvos, ITPPA1-44
 * Author: Suhail Parker
 */
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

//Constants given for discount and item prices
const double DISCOUNT_RATE = 0.10;//Discount
const double DISCOUNT_THRESHOLD = 100.00;//Discount applied if bill is over R100
const double COFFEE_PRICE = 15.00;
const double SANDWICH_PRICE = 30.00;
const double SALAD_PRICE = 25.00;
const double JUICE_PRICE = 10.00;
const double MUFFIN_PRICE = 20.00;
const double PIZZA_PRICE = 35.00;
const double SOUP_PRICE = 18.00;
const double BURGER_PRICE = 40.00;

int main() {
    string name, surname;
    int numItems;
    double totalBill = 0.0, finalBill;
    int choice;

    //Ask user for full name
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your surname: ";
    cin >> surname;

    //Display menu
    cout << "\nHow many items would you like to order (up to 8)? ";
    cin >> numItems;

    //Validate the number of items
    if (numItems < 1 || numItems > 8) {
        cout << "Invalid number of items." << endl;
        return 1;
    }
    cout << "\nCafeteria Menu:\n";
    cout << "1. Coffee - R15.00\n";
    cout << "2. Sandwich - R30.00\n";
    cout << "3. Salad - R25.00\n";
    cout << "4. Juice - R10.00\n";
    cout << "5. Muffin - R20.00\n";
    cout << "6. Pizza Slice - R35.00\n";
    cout << "7. Soup - R18.00\n";
    cout << "8. Burger - R40.00\n";

    //Loop to process each item 
    for (int i = 1; i <= numItems; i++) {
        cout << "Select item " << i << " (1-8): ";
        cin >> choice;

        //Calculate total
        switch (choice) {
            case 1: totalBill += COFFEE_PRICE; break;
            case 2: totalBill += SANDWICH_PRICE; break;
            case 3: totalBill += SALAD_PRICE; break;
            case 4: totalBill += JUICE_PRICE; break;
            case 5: totalBill += MUFFIN_PRICE; break;
            case 6: totalBill += PIZZA_PRICE; break;
            case 7: totalBill += SOUP_PRICE; break;
            case 8: totalBill += BURGER_PRICE; break;
            default: cout << "Invalid choice." << endl; return 1;
        }
    }

    //Calculate discount
    double discount = 0.0;
    if (totalBill > DISCOUNT_THRESHOLD) {
        discount = totalBill * DISCOUNT_RATE;
        finalBill = totalBill - discount;
    } else {
        finalBill = totalBill;
    }

    //Display the total, discount and the final bill
    cout << "\nTotal Bill: R" << fixed << setprecision(2) << totalBill << endl;
    if (discount > 0) {
        cout << "Discount applied: R" << discount << endl;
    } else {
        cout << "No discount applied." << endl;
    }
    cout << "Final Bill: R" << finalBill << endl;

    //Write to a file
    ofstream outFile("CafeteriaBill.txt");
    if (outFile.is_open()) {
        outFile << "Name: " << name << " " << surname << endl;
        outFile << "Final Bill: R" << fixed << setprecision(2) << finalBill << endl;
        outFile.close();
        cout << "The bill has been written to CafeteriaBill.txt." << endl;
    } else {
        cout << "Error" << endl;
    }
    return 0;
}
