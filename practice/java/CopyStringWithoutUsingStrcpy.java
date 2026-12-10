import java.util.Scanner;
class CopyStringWithoutUsingStrcpy{
    /**
     * @brief this function copy the string 
     * @param string: kis string ko copy karana hai 
     * @param sizeOfString: size of a string
     * @return void
     */
    static void copyString(int size, String[] strings) {
        String[] copied = new String[size];

        for (int index = 0; index < size; index++) {
            copied[index] = strings[index];
        }

        System.out.println("After copy:");
        for (int index = 0; index < size; index++) {
            System.out.println(copied[index]);
        }
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter number of strings:");
        int arraySize = scanner.nextInt();
        scanner.nextLine();

        String[] strings = new String[arraySize];
        System.out.println("enter a string:");
        for (int index = 0; index < arraySize; index++) {
            strings[index] = scanner.nextLine();
        }

        System.out.println("Before copy:");
        for (int index = 0; index < arraySize; index++) {
            System.out.println(strings[index]);
        }

        copyString(arraySize, strings);
        scanner.close();
    }
}


