#include <iostream>
using namespace std;

// Function to check whether a number is prime
bool isPrime(int num) {
    if (num <= 1)   // 0, 1, and negatives are not prime
        return false;

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)  // Divisible by i → not prime
            return false;
    }
    return true;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (isPrime(n))
        cout << n << " is a Prime Number." << endl;
    else
        cout << n << " is NOT a Prime Number." << endl;

    return 0;
}
