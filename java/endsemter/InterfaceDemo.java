interface Printable{
    void print();
}
interface Showable{
    void showData();
}

class Demo implements Printable,Showable{
    public void print(){
        System.out.println("hello how are you?");
    
    }
    public void showData(){
        System.out.println("print successfully");
    }
}

class InterfaceDemo{
    public static void main(String args[]){
        Demo demo = new Demo();
        demo.print();
        demo.showData();
    }
}
