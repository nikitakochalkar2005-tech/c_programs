
import java.util.Scanner;

/**
 * @brief This program tells which number is the largest among three numbers
 * @brief mujhe numbers user se lene hai .
 */
class LargestNumberAmongThreeNumbers {

    public static void main(String args[]) {
        Scanner scanner = new Scanner(System.in);
        int firstNumber, secondNumber, thirdNumber;
        System.out.print("enter a first number:");
        firstNumber = scanner.nextInt();
        System.out.print("enter a second number:");
        secondNumber = scanner.nextInt();
        System.out.print("enter a third number:");
        thirdNumber = scanner.nextInt();
        scanner.close();
        if (firstNumber >= secondNumber && firstNumber >= secondNumber) {
            System.out.printf("first number %d is greater than second number %d and third number %d:", firstNumber, secondNumber, thirdNumber);
        } else if (secondNumber >= firstNumber && secondNumber >= thirdNumber) {
            System.out.printf("second number %d is greater than first number %d and third number %d:", secondNumber, firstNumber, thirdNumber);
        } else if (thirdNumber >= firstNumber && thirdNumber >= secondNumber) {
            System.out.printf("third number %d greater than first number %d and second number %d:", thirdNumber, firstNumber, secondNumber);
        }
    }
}
