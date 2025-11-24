#include <iostream>
using namespace std;
// A simple class to demonstrate object as function argument
class Digit {
    int n;              
public:
    void enter() {
        cout << "Enter a number: ";
        cin >> n;
    }
    void show() {             // Function to display value
        cout << "Value of n = " << n << endl;
    }
    int compare(Digit d2) {       
        if (n < d2.n) {
            cout << "First object is smaller than second object." << endl;
            return -1;
        }   else if (n > d2.n) {
            cout << "First object is greater than second object." << endl;
            return 1;
        }
        else {
            cout << "Both objects are equal." << endl;
            return 0;
        }
    }
};

int main() {
    Digit d1, d2;
    cout << "For first object:" << endl;
    d1.enter();
    cout << "For second object:" << endl;
    d2.enter();
    cout << "\n--- Displaying Values ---" << endl;
    d1.show();
    d2.show();
    cout << "\n--- Comparison Result ---" << endl;
    int x = d1.compare(d2);
    cout << "Returned value of compare = " << x << endl;
    return 0;
}
