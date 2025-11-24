#include <iostream>
using namespace std;
class Date {
 int dd, mm, yyyy;
public:
 void input() {
 cout << "Enter date (dd mm yyyy): ";
 cin >> dd >> mm >> yyyy;
 }
 void display() {
 cout << dd << "/" << mm << "/" << yyyy << endl;
 }
 // Friend function declaration
 friend void swapdates(Date &d1, Date &d2);
};
// Friend function definition
void swapdates(Date &d1, Date &d2) {
 Date temp;
 temp = d1;
 d1 = d2;
 d2 = temp;
}
int main() {
 Date d1, d2;
 cout << "Enter first date:" << endl;
 d1.input();
 cout << "Enter second date:" << endl;
 d2.input();
 cout << "\nBefore swapping:" << endl;
 cout << "Date 1: ";
 d1.display();
 cout << "Date 2: ";
 d2.display();
 swapdates(d1, d2);
 cout << "\nAfter swapping:" << endl;
 cout << "Date 1: ";
 d1.display();
 cout << "Date 2: ";
 d2.display();
return 0;
}