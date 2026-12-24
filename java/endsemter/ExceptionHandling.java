import java.util.Scanner;

class ExceptionHandling{
    public static void main(String args[]){
        Scanner scanner = new Scanner(System.in);
        System.out.println("enter first number");
        int firstNumber = scanner.nextInt();
        System.out.println("enter a second number");
        int secondNumber = scanner.nextInt();
        try{
            int divide = firstNumber/secondNumber;
             System.out.println("Result of division: " + divide);
        }
        catch(ArithmeticException e){
            System.out.println("zero can not be divide");
        }
        scanner.close();
    }
}













