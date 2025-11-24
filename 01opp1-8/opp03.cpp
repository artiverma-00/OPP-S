#include <iostream>
#include <cmath>   // for pow() function
using namespace std;

//in a class
class PowerCalculator {
public:
    // Function with default argument p=2
    double callPower(double n, int p = 2) {
        return pow(n, p);
    }
};

int main() {
    PowerCalculator A;   // Create object
    double number;
    int power;

    cout << "Enter a number: ";
    cin >> number;
    cout << "Enter a power (or 0 to skip and square it): ";
    cin >> power;

    if (power == 0) {
        // If user skips, square it
        cout << "Result (squared): " << A.callPower(number) << endl;
    } else {
        cout << "Result: " << A.callPower(number, power) << endl;
    }

    return 0;
}
