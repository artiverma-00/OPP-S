#include <iostream>
using namespace std;
// Base class
class Person {
protected:
    string name;
    int age;
public:
    void getPersonData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
    void showPersonData() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
// Derived class 1 (virtually inherited)
class Student : virtual public Person {
protected:
    int rollNo;
public:
    void getStudentData() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
    void showStudentData() {
        cout << "Roll Number: " << rollNo << endl;
    }
};
// Derived class 2 (virtually inherited)
class Employee : virtual public Person {
protected:
    int empID;
public:
    void getEmployeeData() {
        cout << "Enter employee ID: ";
        cin >> empID;
    }
    void showEmployeeData() {
        cout << "Employee ID: " << empID << endl;
    }
};
// Derived class from both Student and Employee
class TeachingAssistant : public Student, public Employee {
private:
    string subject;
public:
    void getTAData() {
        cout << "Enter subject assigned: ";
        cin >> subject;
    }
    void showTAData() {
        cout << "\n--- Teaching Assistant Details ---" << endl;
        showPersonData();     // Comes from virtual base class Person
        showStudentData();    // Comes from Student class
        showEmployeeData();   // Comes from Employee class
        cout << "Subject Assigned: " << subject << endl;
    }
};
int main() {
    cout << "Program to illustrate the concept of Virtual Class in C++" << endl;
    TeachingAssistant ta;
    cout << "\nEnter details of Teaching Assistant:" << endl;
    ta.getPersonData();
    ta.getStudentData();
    ta.getEmployeeData();
    ta.getTAData();
    ta.showTAData();
    return 0;
}
