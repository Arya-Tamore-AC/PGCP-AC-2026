import java.util.Arrays;
import java.util.Scanner;

public class q14 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int[] arr = new int[5];

        System.out.print("Enter 5 integers: ");
        for (int i=0; i< 5; i++) {
            arr[i] = sc.nextInt();
        }
        System.out.print("Enter the number to search: ");
        int target = sc.nextInt();
        Arrays.sort(arr);
        int index = Arrays.binarySearch(arr, target);

        if (index >= 0) {
            System.out.println("The number " + target + " is found at index " + index);
        } else {
            System.out.println("Not Found");
        }
    }
}