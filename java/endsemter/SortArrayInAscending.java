class SortArrayInAscending{
     static void sortArrayElement(int arraySize, int[] array){
        for(int counter = 0; counter < arraySize; counter++){
            for(int index = 0; index < arraySize-1; index++){
                if(array[index]> array[index+1]){
                array[index] = array[index] + array[index + 1];
                array[index + 1] = array[index] - array[index + 1];
                array[index] = array[index] - array[index + 1];                
                }
               
            }
        }
    }
    static void printArrayElement(int arraySize, int array[]){
        for(int index = 0; index < arraySize; index++){
            System.out.println("\t"+array[index]);
        }
    }
    public static void main(String args[]){
        int arraySize = 5;
        int array[] = {12,3,5,1,9};
        System.out.println("before sort array element:");
        printArrayElement(arraySize,array);
        sortArrayElement(arraySize,array);
        System.out.println("after sort array element:");
        printArrayElement(arraySize,array);

    }
}