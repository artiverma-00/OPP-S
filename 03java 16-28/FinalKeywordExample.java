// Program to illustrate the use of final keyword in Java

// Final class cannot be inherited
final class Vehicle {
    void showType() {
        System.out.println("This is a Vehicle.");
    }
}

// Parent class with a final method
class Car {
    final void startEngine() { // cannot be overridden
        System.out.println("Car engine started!");
    }
}

class SportsCar extends Car {
    int speed;
    final int maxSpeed = 220; // final variable = constant

    void setSpeed(int s) {
        // maxSpeed = 250; ❌ Error: cannot assign a value to final variable
        speed = s;
    }

    void display() {
        System.out.println("Current Speed: " + speed);
        System.out.println("Maximum Speed (final): " + maxSpeed);
    }

    // void startEngine() { } ❌ This would cause error (final method cannot be overridden)
}

public class FinalKeywordExample {
    public static void main(String[] args) {
        // Demonstrating final class
        Vehicle v = new Vehicle();
        v.showType();

        // Demonstrating final variable and method
        SportsCar sc = new SportsCar();
        sc.setSpeed(180);
        sc.display();
        sc.startEngine(); // inherited from Car
    }
}
