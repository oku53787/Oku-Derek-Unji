#include <iostream>
#include <cmath>

using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false; // Numbers less than or equal to 1 are not prime.
    if (n == 2) return true;  // 2 is the only even prime.
    if (n % 2 == 0) return false; // Even numbers greater than 2 are not prime.

    // Check for divisors up to the square root of n.
    for (int i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (isPrime(number)) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }

    return 0;
}
