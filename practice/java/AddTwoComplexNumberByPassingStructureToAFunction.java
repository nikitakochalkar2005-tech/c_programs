
class complex {

    float real_number;
    float imaginary_number;
}

class AddTwoComplexNumberByPassingStructureToAFunction {

    static complex add(float first_real_number, float second_real_number, float first_imaginary_number, float second_imaginary_number) {
        complex result = new complex();
        result.real_number = first_real_number + second_real_number;
        result.imaginary_number = first_imaginary_number + second_imaginary_number;
        return result;

    }

    public static void main(String[] args) {

        complex result = add(2.5f, 3.5f, 4.5f, 5.5f);
        System.out.println("Sum of two complex numbers: " + result.real_number + " + " + result.imaginary_number + "i");
    }

}
