#include <iostream>
using namespace std;

// Function to return the unit digit of a number
int getUnitDigit(int num) {
    return num % 10;   // modulus gives the remainder (last digit)
}

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    cout << "The unit digit of " << n << " is: " << getUnitDigit(n) << endl;

    return 0;
}
