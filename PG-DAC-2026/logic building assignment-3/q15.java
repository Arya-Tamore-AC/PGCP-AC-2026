public class q15 {
    public static void main(String[] args) {
        for(int i=1; i<= 5;i++){
            for(int j=1; j<= i;j++){
                if(j == 1){
                    System.out.print(i);
                }
                else{
                    System.out.print("*" + i);
                }
            }
            System.out.println();
        }
        for(int i=5; i>=2; i--){
            for(int j= 1; j<=i; j++){
                if (j == 0){
                   System.out.print(i);
                }
                else{
                    System.out.print("*" + i);
                }
            }
            System.out.println();
        }
    }
}
