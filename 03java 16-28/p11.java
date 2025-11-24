public class p11 {
public static void main(String[] args) {
String[] strings = { "100", "10.2", "5.hello", "100hello" }; for (String str : strings) {
try {
int integer = Integer.parseInt(str); System.out.println(str + " is a valid integer: " + integer);
} catch (NumberFormatException e) { try {
double doubleValue = Double.parseDouble(str); System.out.println(str + " is a valid double: " + doubleValue);
} catch (NumberFormatException ex) {
System.out.println(str + " is neither a valid integer nor a valid double.");
}
}
}
}
}
