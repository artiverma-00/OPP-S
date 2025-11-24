#include <iostream>
#include <cmath>
using namespace std;

class Dist {
private:
    int feet;         // Stores feet part of distance
    float inches;     // Stores inches part of distance

public:
    // Function to take input from user
    void getdata() {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
    }

    // Function to display distance in proper format
    void putdata() {
        cout << feet << "'" << inches << "\"" << endl;
    }

    // Function to add another Dist object to current object
    void add(Dist d2) {
        // Add feet and inches separately
        feet += d2.feet;
        inches += d2.inches;

        // Convert inches to feet if >= 12
        if (inches >= 12.0) {
            feet += static_cast<int>(inches / 12); // Add extra feet
            inches = fmod(inches, 12);             // Keep remainder inches
        }
    }
};

int main() {
    Dist d1, d2;

    // Get data for both distances
    cout << "Enter first distance:\n";
    d1.getdata();

    cout << "Enter second distance:\n";
    d2.getdata();

    // Add d2 to d1
    d1.add(d2);

    // Display result
    cout << "Total distance: ";
    d1.putdata();

    return 0;
}