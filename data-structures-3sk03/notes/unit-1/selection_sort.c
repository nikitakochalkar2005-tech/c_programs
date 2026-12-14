
void selection_sort(int array_size, int array[])
{

    for (int index = 0; index < array_size; index++)
    {
        int min_index = index;
        for (int counter = index + 1; counter < array_size; counter++)
            if (array[counter] < array[min_index])
            {
                min_index = counter;
            }
        if (min_index != index)
        {

            array[index] = array[index] + array[min_index];
            array[min_index] = array[index] - array[min_index];
            array[index] = array[index] - array[min_index];
        }
    }
}