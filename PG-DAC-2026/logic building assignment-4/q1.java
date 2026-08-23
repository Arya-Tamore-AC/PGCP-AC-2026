import java.util.Scanner;

public class q1 {

    public static int sumOfTwoNumbers(int num1, int num2) {
        return num1 + num2;
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter first number: ");
        int firstNumber = sc.nextInt();

        System.out.print("Enter second number: ");
        int secondNumber = sc.nextInt();

        int sum = sumOfTwoNumbers(firstNumber, secondNumber);
        System.out.println("The sum is"+ sum);

    }
}