import java.util.Arrays;
import java.util.Scanner;

public class q13 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int[] arr = new int[5]; 

        System.out.print("Enter 5 integers: ");
        for (int i= 0; i<5; i++) {
            arr[i] = sc.nextInt();
        }

        System.out.print("Enter the number to search: ");
        int target = sc.nextInt();

        if (Arrays.asList(arr).contains(target)) {
            System.out.println("Found");
        } else {
            System.out.println("Not Found");
        }

    }
}