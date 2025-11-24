// Program to illustrate the use of abstract keyword in Java

abstract class Shape {
    abstract void draw(); // Abstract method

    void message() {
        System.out.println("All shapes have dimensions.");
    }
}

class Circle extends Shape {
    void draw() {
        System.out.println("Drawing a Circle.");
    }
}

class Square extends Shape {
    void draw() {
        System.out.println("Drawing a Square.");
    }
}

public class AbstractExample {
    public static void main(String[] args) {
        Shape s1 = new Circle();  // Upcasting
        Shape s2 = new Square();

        s1.draw();
        s2.draw();
        s1.message();
    }
}
