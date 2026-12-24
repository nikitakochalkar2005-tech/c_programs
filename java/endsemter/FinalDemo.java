class Vehicle{
    final int WHEELS = 4;
    final void displaySpecification(){
        System.out.println("Vehicles have a standard chassis design");
        System.out.println("total wheels:"+WHEELS);
    }
    void startEngine(){
        System.out.println("vehicle engin is starting...");

}
}

final class Car extends Vehicle{
    void startEngine(){
        System.out.println("car engin starts with a push button.");
    }
    void drive(){
        System.out.println("driving the car safely");
    }
}

class  finalDemo{
    public static void main(String args[]){
        Car car = new Car();
        car.startEngine();
        car.drive();
        car.displaySpecification();
        System.out.println(+car.WHEELS);
    }
}
