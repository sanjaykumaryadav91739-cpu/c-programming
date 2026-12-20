#include <iostream>
#include <cmath> // For pow() function
using namespace std;

// Void function to check and print if a number is an Armstrong number
void checkArmstrong(int num) {
    int originalNum = num;
    int sum = 0;
    int digits = 0;

    // Count the number of digits
    while (originalNum != 0) {
        originalNum /= 10;
        digits++;
    }

     originalNum = num; // Reset originalNum to the input number

    // Calculate the sum of digits raised to the power of the number of digits
    while (originalNum != 0) {
        int digit = originalNum % 10;
        sum += pow(digit, digits);
        originalNum /= 10;
    }

    // Check if the sum is equal to the original number
    if (sum == num) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is not an Armstrong number." << endl;
    }
}

int main() {
    int number;

    // Input from the user
    cout << "Enter a number: ";
    cin>> number;

    // Call the void function to check and print if the number is an Armstrong number
    checkArmstrong(number);
  return 0;
}
