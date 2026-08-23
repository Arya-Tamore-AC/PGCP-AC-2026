import java.util.Scanner;
public class q3 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter a number between 1-7");
        int day = sc.nextInt();

        switch (day) {
            case 1:
                System.out.println("It is monday");
                break;
        case 2:
                System.out.println("It is Tuesday");
                break;
        case 3:
                System.out.println("It is Wednesday");
                break;
        case 4:
                System.out.println("It is Thursday");
                break;
        case 5:
                System.out.println("It is Friday");
                break;
        case 6:
                System.out.println("It is Saturday");
                break;
        case 7:
                System.out.println("It isSunday");
                break;
            default:
                break;
        }

    }
}
