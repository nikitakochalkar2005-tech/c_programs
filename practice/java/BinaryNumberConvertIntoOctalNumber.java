
import java.util.Scanner;

class BinaryNumberConvertIntoOctalNumber {

    static int binaryNumberConvertIntoOctalNumber(int binary_Number) {
        int weight = 1;
        int octal_Number = 0;
        int remainder;
        while (binary_Number > 0) {
            remainder = binary_Number % 8;
            octal_Number = octal_Number + (remainder * weight);
            weight = weight * 2;
            binary_Number = binary_Number / 10;
        }
        return octal_Number;
    }

    public static void main(String[] args) {
        System.out.println("enter the binary number: ");
        Scanner sc = new Scanner(System.in);
        int binary_Number = sc.nextInt();
        int octal_Number = binaryNumberConvertIntoOctalNumber(binary_Number);
        System.out.println("Octal Number: " + octal_Number);
        sc.close();
    }
}
