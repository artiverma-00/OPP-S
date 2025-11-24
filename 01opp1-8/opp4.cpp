#include <iostream>
using namespace std;
struct Weight {
private:
    float kg;
    float grams;
public:                   // Function to input values
    void setvalue() {
        cout << "Enter weight in kilograms: ";
        cin >> kg;
        cout << "Enter remaining grams: ";
        cin >> grams;
    }
    void showvalue() {
        cout << "Weight = " << kg << " kg and " << grams << " grams." << endl;
    }
};
int main() {
    Weight w;
    w.setvalue();                 // take input
    w.showvalue();            // display result

    return 0;
}
