
import java.util.Scanner;

class Student {

    String name;
    int rollNo;
    float mark;
}

class StoreInfromationOfUsingStructure {

    public static void main(String[] args) {
        Student student = new Student();
        Scanner scanner = new Scanner(System.in);
        System.out.println("enter student name:");
        student.name = scanner.nextLine();
        System.out.println("enter student roll number:");
        student.rollNo = scanner.nextInt();
        System.out.println("enter student mark:");
        student.mark = scanner.nextFloat();
        scanner.close();
        System.out.println("student name is:" + student.name);
        System.out.println("student roll number is:" + student.rollNo);
        System.out.println("student mark is:" + student.mark);
    }
}
