import java.util.Scanner;
public class q11 {
    public static void main(String[] args) {
        Scanner sc = new Scanner (System.in);
        int[]arr = new int[5];

        int positive = 0;
        int negative = 0;

        System.out.println("Enter 5 numbers");
    
        for(int i=0; i<5; i++){
            arr[i] = sc.nextInt();
            if(arr[i]>0){
                positive++;
            }
            else if (arr[i]<0){
                negative++;
            }

        }
        System.out.println("There are"+ negative + "negative numbers");
        System.out.println("There are" + positive + "positive numbers");
        
    }
}
