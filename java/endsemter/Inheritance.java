class Animal{

 void eat(){
    System.out.println("animal can it yes:");
 }

 
}

class Dog extends Animal{

  
    void makeSound(){
        System.out.println("dog make sound beak");
    }

}
class Fish extends Animal{
    void makeSound(){
        System.out.println("fish can make sound no:");
    }
}

class Inheritance{
    public static void main(String args[]){
    Dog dog = new Dog();
    Fish fish = new Fish();
    fish.makeSound();
    dog.eat();
    dog.makeSound();
 }
}