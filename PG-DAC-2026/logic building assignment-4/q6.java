import java.util.Scanner;

public class q6 {
    public static int calculateSum(int n) {
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum = sum + i;
        }

        return sum;
    }

    public static void main(String[] args) {
    Scanner sc = new Scanner(System.in);

        System.out.print("Enter a number");
        int n = sc.nextInt();

        int sum = calculateSum(n);

        System.out.println("The sum of numbers from 1 to " + n + " is: " + sum);

        sc.close();
    }
}
