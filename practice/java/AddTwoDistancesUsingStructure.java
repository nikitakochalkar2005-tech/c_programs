
class Dimension {

    int feet;
    double inch;
}

class AddTwoDistancesUsingStructure {

    static Dimension add(int feet1, int feet2, double inch1, double inch2) {
        Dimension result = new Dimension();
        result.feet = feet1 + feet2;
        result.inch = inch1 + inch2;

        while (result.inch >= 12) {
            result.inch = result.inch - 12;
            result.feet = result.feet + 1;
        }

        return result;
    }

    public static void main(String args[]) {
        Dimension total = add(5, 7, 3.6, 5.8);
        System.out.println("total distance is:" + total.feet + " feet and " + total.inch + " inch");
    }
}
