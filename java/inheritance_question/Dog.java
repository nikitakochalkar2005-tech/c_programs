
import java.util.Scanner;

class Animal {

    String color;

    /**
     * @brief this function give the details related to fish
     * @param fish_name: fish name kya hai
     */
    void swim(String fish_name) {
        System.out.println(fish_name + " is swimming.");
        System.out.println("enter a fish color:");
        Scanner scanner = new Scanner(System.in);
        String fish_size = scanner.nextLine();
        System.out.println(fish_name + " size is " + fish_size);
        System.out.println("enter fish size");
        int fish_weight = scanner.nextInt();
        System.out.println(fish_name + " weight is " + fish_weight);
        scanner.close();
    }

    void notSwim(String Animal_name) {
        System.out.println(Animal_name + " is not swimming.");
    }

}

class Trigger {

    void eat(String trigger_name) {
        System.out.println(trigger_name + " is eating.");
    }
}

class Dog extends Animal

     ,Trigger {

    static void main(String args[]) {
        Animal fish = new Animal();
        fish.swim("fish");
        Trigger trigger = new Trigger();
        trigger.eat("lalu");
    }

}