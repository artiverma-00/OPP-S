#include <iostream>
using namespace std;
class Demo {
private:
    int a, b;
public:
    Demo() {
        cout << "\n[No-argument constructor called]" << endl;
        cout << "Enter values for a and b: ";
        cin >> a >> b;
    }
    Demo(int x) {
        cout << "\n[One-argument constructor called]" << endl;
        a = x;
        cout << "Enter value for b: ";
        cin >> b;
    }
    Demo(int x, int y) {
        cout << "\n[Two-argument constructor called]" << endl;
        a = x;
        b = y;
    }
    Demo(const Demo &obj) {
        cout << "\n[Copy constructor called]" << endl;
        a = obj.a;
        b = obj.b;
    }
    void showData() {
        cout << "Values are: a = " << a << ", b = " << b << endl;
    }
};
int main() {
    cout << "Program to demonstrate different types of constructors in C++" << endl;
    Demo d1;
    int x;
    cout << "\nEnter value for 'a' (to use in one-argument constructor): ";
    cin >> x;
    Demo d2(x);
    int p, q;
    cout << "\nEnter two values (for two-argument constructor): ";
    cin >> p >> q;
    Demo d3(p, q);
    Demo d4 = d3;
    cout << "\nDisplaying values of objects:\n";
    cout << "Object d1 -> "; d1.showData();
    cout << "Object d2 -> "; d2.showData();
    cout << "Object d3 -> "; d3.showData();
    cout << "Object d4 -> "; d4.showData();
    return 0;
}
