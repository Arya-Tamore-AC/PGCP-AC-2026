import java.util.Arrays;
import java.util.Scanner;

public class q12 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int[]arr = new int[5];

        System.out.print("Enter 5 integers: ");
        for (int i=0; i< 5; i++) {
            arr[i] = sc.nextInt();
        }
        Arrays.sort(arr);

        for (int num:arr) {
            System.out.print(num + " ");
        }
        
    }
}
