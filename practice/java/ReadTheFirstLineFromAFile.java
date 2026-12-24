
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

class ReadTheFirstLineFromAFile {

    /**
     * @brief this function read the first line from a file
     * @param text.txt: file ka name kya hona chahiye isliye likha
     * @return void: kuch return nahi karana hai
     */
    static void readFile(String text) {
        try (BufferedReader readfile = new BufferedReader(new FileReader(text))) {
            System.out.println(readfile.readLine());

        } catch (IOException e) {
            System.out.println("Error:" + e.getLocalizedMessage());
        }
    }

    public static void main(String args[]) {

        readFile("text");
    }
}
