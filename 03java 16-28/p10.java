// Program to illustrate the working of child threads in concurrence with the main thread
class ChildThread extends Thread {
    public void run() {
        // This is the child thread code
        for (int i = 1; i <= 5; i++) {
            System.out.println("Child Thread: " + i);
            try {
                Thread.sleep(500); // Pause for 0.5 seconds
            } catch (InterruptedException e) {
                System.out.println("Child thread interrupted");
            }
        }
        System.out.println("Child Thread finished execution.\n");
    }
}

public class p10 {
    public static void main(String[] args) {
        // Create object of child thread class
        ChildThread t1 = new ChildThread();

        // Start the child thread
        t1.start();

        // Main thread execution
        for (int i = 1; i <= 5; i++) {
            System.out.println("Main Thread: " + i);
            try {
                Thread.sleep(700); // Pause for 0.7 seconds
            } catch (InterruptedException e) {
                System.out.println("Main thread interrupted");
            }
        }

        System.out.println("Main Thread finished execution.");
    }
}
