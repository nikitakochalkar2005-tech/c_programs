class Animal{
    void eat(){
        System.out.println("animal can eat yes");
    }
}

class Dog extends Animal{
    void makeSound(){
        System.out.println("dog make sound barks");
    }
}

class BabyDog extends Dog{
    void weeps(){
        System.out.println("baby dog weeps: mew mew");
    }
}
class MultiLevelInheritance{
    public static void main(String args[]){
        BabyDog baby = new BabyDog();
        baby.weeps();
        baby.eat();
        baby.makeSound();

    }
}