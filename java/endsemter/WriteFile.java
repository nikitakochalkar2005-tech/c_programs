import java.io.FileWriter;
import java.io.IOException;
class WriteFile{
    public static void main(String args[]){
        try(FileWriter writer = new FileWriter("text.txt")){
            writer.write("hi nikita what is going on?");
            System.out.println("data successfully fetch");
        }
        catch(IOException e){
            System.out.println("error"+e.getMessage());
        }
    }
}