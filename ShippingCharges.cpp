// File Name: ShippingCharges
// Programmer: Kaylee Brown
// Date: October 2025
// Requirements: This program is designed to calculate shipping charges.
// It asks the user to input the weight of a package and the distance it will be shipped.
// Based on the weight category, the program applies the correct shipping rate per 500 miles.
// The program then calculates the total shipping and then displays the final charge.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double weight, distance, rate, charges;
    int units;

    // Module 1: Input
    {
        cout << "Please enter the weight of the package in kilograms: ";
        cin >> weight;
        cout << "Please enter the distance to be shipped in miles: ";
        cin >> distance;

        // Package must weigh more than 0kg but not be heavier than 20kg
        if (weight <= 0 || weight > 20)
        {
            cout << "Input Error: Weight must be greater than 0 and not more than 20 kg." << endl;
            return 1;
        }

        // Distance must be between 10-3000 miles
        if (distance < 10 || distance > 3000)
        {
            cout << "Input Error: Distance must be at least 10 miles and not more than 3000 miles." << endl;
            return 1;
        }
    }

    // Module 2: Processing
    {
        // Determine rate per 500 miles based on weight
        if (weight <= 2)
            rate = 1.10;
        else if (weight <= 6)
            rate = 2.20;
        else if (weight <= 10)
            rate = 3.70;
        else
            rate = 4.80;
 
        // 500 mile units calculation with rounding up
        units = distance / 500;       
        if (distance > units * 500)   
            units += 1;

        
        charges = rate * units;
    }

    // Module 3: Output
    {
        cout << "The shipping charges for a package of " << weight << " kg traveling " << distance << " miles is: $";
        cout << fixed << setprecision(2); 
        cout << charges << endl;
    }

    return 0;
}