public class q17 {
    public static void main(String[] args) {
        for(int i=1; i<= 5;i++){
            for(int j=1; j <= i;j++){
                int odd = 2*i-1;
                if(j == 1){
                    System.out.print(j);
                }
                else{
                    System.out.print("*" + odd);
                }
            }
            System.out.println();
        }
    }
}