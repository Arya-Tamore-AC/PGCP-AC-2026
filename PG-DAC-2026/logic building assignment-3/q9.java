import java.util.Scanner;
import java.util.Arrays;
public class q9 {

    public static void main(String[] args) {
    Scanner sc = new Scanner(System.in);
    int[] numbers = new int[5];

        System.out.println("Enter 5 integers:");

        for (int i = 0; i < numbers.length; i++) {
            numbers[i] = sc.nextInt();
        }

        int largest = Arrays.stream(numbers).max().getAsInt();
        System.out.println("The largest element is: " + largest);

        sc.close();
    }
}