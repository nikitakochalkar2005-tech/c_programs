class Addition{
    int firstNumber = 20;
    int secondNumber = 32;
    int thirdNumber = 10;
    Addition(){
        int plus = firstNumber + secondNumber + thirdNumber;
        System.out.println("addition of  default "+plus);
    }
    Addition(int firstNumber, int secondNumber){
        this.firstNumber = firstNumber;
        this.secondNumber = secondNumber;
        System.out.println("addition of two numbers  = "+(firstNumber + secondNumber));
    }
    Addition(int firstNumber, int secondNumber, int thirdNumber){
        this.firstNumber = firstNumber;
        this.secondNumber = secondNumber;
        this.thirdNumber = thirdNumber;
        System.out.println("addition of three numbers = "+(firstNumber + secondNumber + thirdNumber));
    }
    public static void main(String args[]){
        Addition addition = new Addition(3,4);
        Addition plus = new Addition();
        Addition additionOfThreeVariable = new Addition(3,4,1);

    }
}