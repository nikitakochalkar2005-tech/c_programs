public class PrintPyramidsAndPattern {
    
    /**
     * @brief this function is printing the pyramids and patterns
     * @param void
     * @return void
     */
    static void printPyramidsPattern(){
        int row = 5;
        int column = 5;
        for(int index = 0; index < row; index++){
            for(int index_column = 0; index_column < column; index_column++){
                if(index_column <= index){
                System.out.printf("*");
                }
                else{
                 System.out.printf( " ");
                }
            }
           System.out.printf("\n");
        }
    }
    public static void main(String args[]){
        printPyramidsPattern();
    }
}
