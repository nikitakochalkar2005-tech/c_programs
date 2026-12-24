class CommandLineArgument{
    public static void main(String args[]){
        if(args.length ==  0){
            System.out.println("no argument");
        }

       else{
          System.out.println("argument is get it in terminal");
            for (int value = 0 ;value < args.length;  value++){
            System.out.println("tha command line argument is "+args[value]);
        }
       }
       
    }
}