#include <stdio.h>
typedef struct stack
{
    int array[5];
    int top_element;
} stack;

/**
 * @brief this function reset tha stack
 * @param stack : stack ka address chahiye
 * @return void:
 */
void reset_stack(stack *Stack)
{
    Stack->top_element = -1;
}

/**
 * @brief this function check wether stack is full or not
 * @param Stack: is stack check karana hai ki full hai ya nahi
 * @return bool
 */

bool is_full(stack *Stack)
{
    if (Stack->top_element == 4)
    {
        return true;
    }
    return false;
}

/**
 * @brief this function check wether stack is empty aur not
 * @param Stack: is stack ko check karana hai ye empty hai ya nahi
 * @return bool:
 */

bool is_empty(stack *Stack)
{
    if (Stack->top_element == -1)
    {
        return true;
    }
    return false;
}

/**
 * @brief this function insert a element in a top postion
 * @param Stack: kis stack mai insert karana hai usliye liya hai
 * @return update stack ka address
 */

stack *insert_element_in_a_Stack(stack *Stack, int key)
{
    if (is_full(Stack))
    {
        printf("stack is empty:\n");
        return Stack;
    }
    Stack->top_element++;
    Stack->array[Stack->top_element] = key;
    printf("insert element is = %i\n", key);
    return Stack;
}

/**
 * @brief this function delete on a top
 * @param Stack: is stack mai se top element delete karana hai
 * @return update stack ka address
 */

stack *delete_element_in_a_stack(stack *Stack)
{
    if (is_empty(Stack))
    {
        printf("stack is empty:\n");
        return Stack;
    }
    printf("stack element delete is = %d\n", Stack->array[Stack->top_element]);
    Stack->top_element--;
    return Stack;
}

int main(void)
{
    stack my_stack;
    reset_stack(&my_stack);
    // isko ise bhi ek sath link karate hai array (maine likha tha)
    // stack *first_element_insert = insert_element_in_a_Stack(&my_stack, 6);
    // stack *second_element_insert = insert_element_in_a_Stack(first_element_insert, 8);
    // stack *third_element_insert = insert_element_in_a_Stack(second_element_insert, 10);
    // stack *fourth_element_insert = insert_element_in_a_Stack(third_element_insert, 23);
    // ye clean hai
    insert_element_in_a_Stack(&my_stack, 6);
    insert_element_in_a_Stack(&my_stack, 8);
    insert_element_in_a_Stack(&my_stack, 10);
    insert_element_in_a_Stack(&my_stack, 23);

    printf("delete a element:\n");
    delete_element_in_a_stack(&my_stack);
    printf("after delete a element:\n");
    for (int index = 0; index <= my_stack.top_element; index++)
    {
        printf("%d\n", my_stack.array[index]);
    }
    return 0;
}
