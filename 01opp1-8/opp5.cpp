#include <iostream>
using namespace std;

class Weight {
private:
    float kg;     // Kilograms
    float grams;  // Grams

public:
    // Inline-style function to input values
    void getvalue() {
        cout << "Enter weight in kilograms: ";
        cin >> kg;
        cout << "Enter weight in grams: ";
        cin >> grams;
    }

    // Inline-style function to display values
    void putvalue() {
        cout << "\nWeight Details:" << endl;
        cout << "Kilograms: " << kg << " kg" << endl;
        cout << "Grams: " << grams << " g" << endl;
    }
};

int main() {
    Weight w;

    // Input and display weight
    w.getvalue();
    w.putvalue();

    return 0;
}