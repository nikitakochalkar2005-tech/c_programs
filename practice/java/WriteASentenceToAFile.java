import java.io.FileWriter;
import java.io.IOException;

class WriteASentenceToAFile{
    /**
     * @brief this function create a file and write a into a file 
     * @param text.txt: file ka name kya hona chahiye isliye likha 
     * @param sentence: kis line aur sentence ko likhana hai file mai 
     * @return void: kuch return nahi karana hai 
     */

    static void writeFile(String text, String sentence){
        try( FileWriter  writefile = new  FileWriter(text)){
            writefile.write(sentence);
            System.out.println("data successfully written in a file");
        }
        catch(IOException e){
            System.out.println("Error:" +e.getLocalizedMessage());
        }
    }
    public static void main(String args[]){
        writeFile("text", " hello nikita");
    }
}

