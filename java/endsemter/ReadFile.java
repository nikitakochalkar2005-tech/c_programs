import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
class ReadFile{
    public static void main(String args[]){
        File file = new File("text.txt");
        try(FileInputStream read = new FileInputStream(file)){
            int character;
            while((character = read.read()) != -1){
                System.out.print((char)character);
            }
        }
        catch(IOException e){
            System.out.println("error"+e.getMessage());
        }
    }
}