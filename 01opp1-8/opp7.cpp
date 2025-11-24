#include <iostream>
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

    // Function to display distance in '1'-2.5" format
    void putdata() {
        cout << feet << "'" << inches << "\"" << endl;
    }

    // Function to scale a distance object by a given factor
    void scale(Dist& d, float factor) {
        // Convert entire distance to inches
        float totalInches = d.feet * 12 + d.inches;

        // Scale the total inches
        totalInches *= factor;

        // Convert back to feet and inches
        feet = static_cast<int>(totalInches / 12);
        inches = totalInches - (feet * 12);
    }
};

int main() {
    Dist original, scaled;
    float factor;

    // Get original distance
    cout << "Enter original distance:\n";
    original.getdata();

    // Get scale factor
    cout << "Enter scale factor: ";
    cin >> factor;

    // Scale the original distance
    scaled.scale(original, factor);

    // Display scaled result
    cout << "Scaled distance: ";
    scaled.putdata();

    return 0;
}