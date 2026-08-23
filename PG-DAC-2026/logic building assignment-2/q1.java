class GradeEvaluationSystem{
    public static void main(String args[]){
        int maths = 80;
        int science = 85;
        int history = 90;
        int sum = maths + science + history;
        int average = sum/3;
        
        if (average >= 90){
            System.out.println("Grade A");
        }
        else if (70 < average && average <= 89) {
            System.out.println("Grade B");
            
        }
         else if (50 < average && average <= 79) {
            System.out.println("Grade c");

    }
     else if (30 < average && average <= 49) {
            System.out.println("Grade D");
     }
     else{
        System.out.println("FAIL");
     }
}
}