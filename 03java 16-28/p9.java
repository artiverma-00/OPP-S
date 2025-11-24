public class p9 {
public static void main(String[] args) {
// Get the main thread
Thread mainThread = Thread.currentThread();
// Change the name of the main thread mainThread.setName("Main Thread");
// Change the priority of the main thread mainThread.setPriority(Thread.MAX_PRIORITY);
// Print the details of the main thread System.out.println("Thread Name: " + mainThread.getName());
System.out.println("Thread Priority: " + mainThread.getPriority());
}
}
