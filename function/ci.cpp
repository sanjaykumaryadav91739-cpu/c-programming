#include <iostream>
#include <cmath> // For pow() function
using namespace std;

// Function to calculate compound interest
int calculateCI(int principal, float rate, int time) {
    // Calculate compound interest using the formula
    float amount = principal * pow((1 + rate / 100), time);
    int ci = amount - principal; // Convert to integer
    return ci;
}

int main() {
    int principal, time;
    float rate;

    // Input from the user
    cout << "Enter the principal amount: ";
    cin >> principal;
    cout << "Enter the rate of interest: ";
    cin >> rate;
    cout << "Enter the time period (in years): ";
    cin >> time;

    // Call the function to calculate compound interest
    int ci = calculateCI(principal, rate, time);

    // Output the result
    cout << "Compound Interest: " << ci << endl;
     return 0;
}