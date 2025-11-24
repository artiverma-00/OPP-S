// 12. Call by Value and Call by Reference.

#include <iostream>
using namespace std;
void callByValue(int a, int b) {
    cout << "\nInside Call by Value function:" << endl;
    cout << "Before swapping: a = " << a << ", b = " << b << endl;
    int temp = a;    a = b;
    b = temp;
    cout << "After swapping inside function: a = " << a << ", b = " << b << endl;    }
void callByReference(int &a, int &b) {
    cout << "\nInside Call by Reference function:" << endl;
    cout << "Before swapping: a = " << a << ", b = " << b << endl;
    int temp = a;     a = b;
    b = temp;
    cout << "After swapping inside function: a = " << a << ", b = " << b << endl;    }
int main() {    int x, y;
    cout << "Program to demonstrate Call by Value and Call by Reference in C++" << endl;
    cout << "\nEnter two integers: ";
    cin >> x >> y;
    cout << "\nInitial values before any function call: x = " << x << ", y = " << y << endl;
    callByValue(x, y);
    cout << "\nAfter Call by Value function, in main(): x = " << x << ", y = " << y << " (No change)" << endl;
    callByReference(x, y);
    cout << "\nAfter Call by Reference function, in main(): x = " << x << ", y = " << y << " (Values swapped)" << endl;
    return 0;   }
