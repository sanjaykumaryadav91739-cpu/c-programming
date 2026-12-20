#include <iostream>
using namespace std;

// Void function to check and print if a number is prime
void checkPrime(int num) {
    if (num <= 1) {
        cout << num << " is not a prime number." << endl;
        return;
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            cout << num << " is not a prime number." << endl;
            return;
        }
    }
    cout << num << " is a prime number." << endl;
}

int main() {
    int number;

    // Input from the user
    cout << "Enter a number: ";
    cin >> number;

    // Call the void function to check and print if the number is prime
    checkPrime(number);

return 0;
}