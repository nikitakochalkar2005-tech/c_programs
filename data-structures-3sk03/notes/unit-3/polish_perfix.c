#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
typedef struct polish_perfix
{
    int array[20];
    int top_element;
} stack;

/**
 * @brief this function setup the stack
 * @param array_stack: array ka address jaha hamai stack ko set karana hai
 * @return void:
 */
void setup_stack(stack *array_setup)
{
    array_setup->top_element = -1;
}

/**
 * @brief this function check stack is empty aur not
 * @param array_stack: is stack ko check karana hai ki stack empty hai ya nahi
 * @return int: gar full hai to return -1 aur nahi hai to 1
 */

bool stack_is_empty(stack *array_Stack)
{

    if (array_Stack->top_element == -1)
    {
        return true;
    }
    return false;
}

/**
 * @brief this function check stack is empty aur not
 * @param array_Stack: kis array check karana hai ye full hai ya nahi
 * @return void:
 */

bool stack_is_full(stack *array_stack)
{
    if (array_stack->top_element == 19)
    {
        return true;
    }
    return false;
}

/**
 * @brief this function insert the element on top most position
 * @param array_stack: stack mai element insert karana hai
 * @return void:
 */

void insert_element(stack *array_stack, int insert_element)
{
    if (stack_is_full(array_stack))
    {
        return;
    }
    array_stack->top_element++;
    array_stack->array[array_stack->top_element] = insert_element;
}

/**
 * @brief this function delete the stack top element
 * @param array_stack: kis stack mai se delete karana hai
 * @return void:
 */
int delete_element(stack *array_stack)
{
    if (stack_is_empty(array_stack))
    {
        return 0;
    }
    int value = array_stack->array[array_stack->top_element];
    array_stack->top_element--;
    return value;
}
/**
 * @brief this function tell it operator or no
 * @param character: operator ko char ke from mai dekhege ye operator hai ya nahi
 * @return bool:
 */
bool is_character(char character)
{
    if (character == '+' || character == '-' || character == '*' || character == '%')
    {
        return true;
    }
    return false;
}

/**
 * @brief this function polish perfix
 * @param array_stack:
 * @return int:
 */
int stack_polish(char character_array[], int character_array_size)
{
    stack stack_box;
    setup_stack(&stack_box);
    for (int index = character_array_size - 1; index >= 0; index--)
    {
        if (isdigit(character_array[index]))
        {
            insert_element(&stack_box, character_array[index] - '0');
        }
        else if (is_character(character_array[index]))
        {
            int first_number_delete = delete_element(&stack_box);
            int second_number_delete = delete_element(&stack_box);
            int result = 0;
            if (character_array[index] == '+')
            {
                result = first_number_delete + second_number_delete;
            }
            else if (character_array[index] == '-')
            {
                result = first_number_delete - second_number_delete;
            }
            else if (character_array[index] == '*')
            {
                result = first_number_delete * second_number_delete;
            }
            else if (character_array[index] == '%')
            {
                result = first_number_delete % second_number_delete;
            }

            insert_element(&stack_box, result);
        }
    }
    return delete_element(&stack_box);
}

int main(void)
{
    char expression[] = "+3*4";
    auto length = strlen(expression);
    auto result = stack_polish(expression, length);
    printf("Expression: %s\n", expression);
    printf("Result: %d\n", result);
    return 0;
}