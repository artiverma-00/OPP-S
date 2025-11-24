import java.util.Scanner;

public class p6 {
              public static void main(String[] args) {
                            Scanner scanner = new Scanner(System.in);
                            System.out.println("Enter a number: ");
                            int num = scanner.nextInt();
                            scanner.close();
                            int reversedNum = 0;
                            int remainder;
                            while (num != 0) {
                                          remainder = num % 10;
                                          reversedNum = reversedNum * 10 + remainder;
                                          num /= 10;
                            }
                            System.out.println("The reverse of the number is: " + reversedNum);
              }
}
