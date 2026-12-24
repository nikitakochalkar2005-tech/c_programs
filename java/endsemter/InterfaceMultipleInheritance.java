
interface Vehicle{
    void name();
    void details();

}

interface VehiclePart{
    void tyres();
    void engin();
}

class  Bike implements Vehicle, VehiclePart{
    public void name(){
        System.out.println("bike name honda");
    }
   public void details(){
        System.out.println("bike number is 1234");
    }
   public void tyres(){
        System.out.println("2 tyres");
    }
    public void engin(){
        System.out.println("big engin");
    }
}

class interfaceMultipleInheritance{
    public static void main(String args[]){
    Bike bike = new Bike();
    bike.name();
    bike.details();
    bike.tyres();
    bike.engin();
    }
   
}