import java.io.FileOutputStream;
import java.io.IOException;
import java.io.File;
import java.io.FileWriter;

class CopyreadFile{
    public static void main(String args[]){
       
        try(FileWriter writer = new FileWriter("new.text")){
            writer.write("hi nikku");
        }
        catch(IOException e){
            System.out.println(e.getMessage());
        }
    }
}