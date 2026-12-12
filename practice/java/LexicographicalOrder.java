
class LexicographicalOder {

    /**
     * @brief this function arrangement the words in lexicographical order(like
     * dictionary)
     * @param array: array of strings
     * @param cowSize: size of the array
     * @param columnSize: size of the strings
     */
    static void order(int rowSize, int columnSize, String array[][]) {
        for (int index = 0; index < rowSize; index++) {
            for (int rowIndex = index + 1; rowIndex < rowSize; rowIndex++) {
                boolean swapWords = false;
                for (int columnIndex = 0; columnIndex < columnSize; columnIndex++) {
                    if (!array[index][columnIndex].equals(array[rowIndex][columnIndex])) {
                        if (array[index][columnIndex].compareTo(
                                array[rowIndex][columnIndex]) > 0) {
                            swapWords = true;
                        }
                        break;
                    }
                    if (array[rowIndex][columnIndex] == null) {
                        break;
                    }
                }
                if (swapWords) {
                    for (int column = 0; column < columnSize; column++) {
                        String temp = array[index][column];
                        array[index][column] = array[rowIndex][column];
                        array[rowIndex][column] = temp;
                    }
                }
            }
        }
    }

    public static void main(String[] args) {

        System.out.println("Original array:");
        String[][] array = {{"apple", "banana", "cherry"}, {"date", "elderberry", "fig"}, {"grape", "honeydew", "kiwi"}};
        for (int rowIndex = 0; rowIndex < 3; rowIndex++) {
            for (int columnIndex = 0; columnIndex < 3; columnIndex++) {
                System.out.print(array[rowIndex][columnIndex] + " ");
            }
            System.out.println();
        }
        
        System.out.println(" ============= Array after sorting:==============");

        order(3, 3, array);

        for (int rowIndex = 0; rowIndex < 3; rowIndex++) {
            
            for (int columnIndex = 0; columnIndex < 3; columnIndex++) {
                System.out.print(array[rowIndex][columnIndex] + " ");
            }
            System.out.println();
        }
    }
}
