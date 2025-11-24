#include <iostream>
#include <cmath>
using namespace std;
class Dist{
 int feet;
 float inch;
 public:
 void setdata(){
 cout<< "Enter feet(int):\n";
 cin >> feet;
 cout<< "Enter inch(float):\n";
 cin >> inch;
 }
 void showdata(){
 cout << "Distance = " << feet <<"'" << inch << '"' <<
endl;
 }
 void add(Dist d){
 float sum = (feet*12 + inch) + (d.feet*12 + d.inch);
 int f = trunc(sum/12);
 float i = sum - f*12;
 cout << "Total Distance after sum = " << f <<"'" << i
<< '"' << endl;
 }
};
int main(){
 Dist d1, d2;
 d1.setdata();
 d1.showdata();
 d2.setdata();
 d2.showdata();
 d1.add(d2); //using object d2 as functional argument
return 0;
}