#include <iostream>
using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) {
        return false; // 0 and 1 are not prime numbers
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false; // If num is divisible by any number other than 1 and itself, it's not prime
        }
    }
    return true; // If no divisors are found, the number is prime
}

int main() {
    int number;

    // Input from the user
    cout << "Enter a number: ";
    cin >> number;

    // Check if the number is prime using the isPrime function
    if (isPrime(number)) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }

  return 0;
}