// Program to illustrate super keyword in Java

class Animal {
    String name = "Animal";

    Animal() {
        System.out.println("Animal constructor called");
    }

    void sound() {
        System.out.println("Animals make sounds");
    }
}

class Dog extends Animal {
    String name = "Dog";

    Dog() {
        super(); // Calls parent class constructor
        System.out.println("Dog constructor called");
    }

    void displayNames() {
        System.out.println("Child name: " + name);
        System.out.println("Parent name using super: " + super.name);
    }

    void sound() {
        super.sound(); // Calls parent method
        System.out.println("Dogs bark");
    }
}

public class SuperKeywordExample {
    public static void main(String[] args) {
        Dog d = new Dog();
        d.displayNames();
        d.sound();
    }
}
