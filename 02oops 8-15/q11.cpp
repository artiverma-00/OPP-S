// 11. Count number of objects using static variable.

#include <iostream>
using namespace std;
class Counter{
 static int count;
 public:
 Counter(){
 count++;
 cout << "Object created... Count =" << count << endl;
 }
 ~Counter(){
 count--;
 cout << "Object destroyed... Count =" << count << endl;
 }
 static void showCount(){
 cout << "Current object count:" << count << endl;
 }
};
int Counter::count = 0;
int main() {
 cout << "Before creating objects..." << endl;
 Counter::showCount();
 cout << endl;
 Counter obj1, obj2; // Two objects created
 cout << "\nAfter creating objects:" << endl;
 Counter::showCount();
 return 0;
}