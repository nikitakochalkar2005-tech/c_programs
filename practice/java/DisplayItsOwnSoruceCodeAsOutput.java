
import java.io.FileReader;
import java.io.InputStream;
import java.io.IOException;
import java.io.Reader;

class DisplayItsOwnSoruceCodeAsOutput {

    /**
     * @brief this function read won source file code as output
     * @return bool: return type bool gar error aaya to return false dena nahi
     * to true dena
     */
    static boolean dispalyOwnSoruceCode() {

        try (FileReader fileReader = new FileReader("DisplayItsOwnSoruceCodeAsOutput.java")) {
            System.out.println("Source code of this file is:");
            int character = 0;
            while ((character = fileReader.read()) != -1) {
                System.out.print((char) character);
            }

        } catch (IOException e) {
            System.out.println("Error:" + e.getLocalizedMessage());
            return false;
        }
        return true;
    }

    public static void main(String args[]) {

        dispalyOwnSoruceCode();
    }
}
