import java.util.Scanner;
public class q5 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter a number");
        int num = sc.nextInt();

        for (int i =1; i<=num; i++){
            if(num%2 != 0){
                System.out.println(i);
            }
        }
    }
}
