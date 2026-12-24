import java.io.*;
class CopyWriteFile{
    public static void main(String args[]){
        try (FileReader reader = new FileReader("new.text")) {
            int character;
            while ((character = reader.read()) != -1) {
                System.out.print((char) character);
            }
        } catch (IOException e) {
            System.out.println("Error: " + e.getMessage());
        }
    }
}