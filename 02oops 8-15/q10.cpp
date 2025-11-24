// 10. Compare Fahrenheit and Celsius values using friend function.

#include <iostream>
using namespace std;
class Celsius;
class Fahrenheit{
 float temp;
public:
 void setData();
 void display();
 friend void compare(Fahrenheit f, Celsius c);
};
class Celsius{
 float temperature;
public:
 void setData();
 void display();
 friend void compare(Fahrenheit f, Celsius c);
};
//member functions’ definitions
void Fahrenheit:: setData(){
 cout << "Enter the temperature in Fahrenheit: " << endl;
 cin >> temp;
}
void Fahrenheit:: display(){
 cout << "Temperature in Fahrenheit: " << temp << " F" <<endl;
}
void Celsius:: setData(){
 cout << "Enter the temperature in celsius: " << endl;
 cin >> temperature;
}
void Celsius:: display(){
 cout << "Temperature in celsius: " << temperature << " C"
<<endl;
}
//Friend function
void compare(Fahrenheit f, Celsius c){
 float cTof = (9* c.temperature /5) + 32;
 if(f.temp > cTof){
 cout << f.temp << " F is higher than " << c.temperature <<
" C" << endl;
 }else if(f.temp < cTof){
 cout << c.temperature << " C is higher than " << f.temp <<
" F" << endl;
 }else{
 cout << "Both the temperatures are equal." << endl;
 }
}
int main(){
 Fahrenheit f;
 Celsius c;
 f.setData();
 c.setData();
 f.display();
 c.display();
 compare(f,c);
 return 0;
}