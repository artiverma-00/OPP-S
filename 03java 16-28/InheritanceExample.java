// Program to illustrate inheritance in Java

class Person {
    String name;
    int age;

    void inputPerson(String n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() {
        System.out.println("Name: " + name);
        System.out.println("Age: " + age);
    }
}

class Student extends Person { // Inherits from Person
    int rollNo;

    void inputStudent(int r) {
        rollNo = r;
    }

    void displayStudent() {
        displayPerson(); // Call base class method
        System.out.println("Roll No: " + rollNo);
    }
}

public class InheritanceExample {
    public static void main(String[] args) {
        Student s = new Student();
        s.inputPerson("Arti", 21);
        s.inputStudent(101);
        s.displayStudent();
    }
}
