#include <iostream>
#include <string>
using namespace std;
// Base class
class Person {
protected:
 string name;
 int age;

public:
 void inputPerson() {
 cout << "Enter Name: ";
 cin >> name;
 cout << "Enter Age: ";
 cin >> age;
 }

 void displayPerson() {
 cout << "Name: " << name << endl;
 cout << "Age: " << age << endl;
 }
};
// Derived class from Person
class Employee : public Person {
protected:
 int empId;
 float salary;

public:
 void inputEmployee() {
 inputPerson();
 cout << "Enter Employee ID: ";
 cin >> empId;
 cout << "Enter Salary: ";
 cin >> salary;
 }

 void displayEmployee() {
 displayPerson();
 cout << "Employee ID: " << empId << endl;
 cout << "Salary: " << salary << endl;
 }
};
// Derived class from Employee
class Manager : public Employee {
private:
 string department;
 int teamSize;

public:
 void inputManager() {
 inputEmployee();
 cout << "Enter Department: ";
 cin >> department;
 cout << "Enter Team Size: ";
 cin >> teamSize;
 }

 void displayManager() {
 displayEmployee();
 cout << "Department: " << department << endl;
 cout << "Team Size: " << teamSize << endl;
 }
};
int main() {
 Manager m;

 cout << "Enter Manager Details:" << endl;
 m.inputManager();

 cout << "\nManager Details:" << endl;
 m.displayManager();

 return 0;
}