#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

typedef struct infix_to_postfix
{
    char array[50];
    int top_element;
} stack;

void setup_stack(stack *array_stack)
{
    array_stack->top_element = -1;
}

bool is_empty(stack *array_stack)
{
    return (array_stack->top_element == -1);
}

bool is_full(stack *array_stack)
{
    return (array_stack->top_element == 49);
}

void push(stack *array_stack, char character)
{
    if (is_full(array_stack))
    {
        printf("Stack Overflow\n");
        return;
    }
    array_stack->top_element++;
    array_stack->array[array_stack->top_element] = character;
}

char pop(stack *array_stack)
{
    if (is_empty(array_stack))
    {
        return '\0';
    }
    char delete_value = array_stack->array[array_stack->top_element];
    array_stack->top_element--;
    return delete_value;
}

char peek(stack *array_stack)
{
    if (is_empty(array_stack))
    {
        return '\0';
    }
    return array_stack->array[array_stack->top_element];
}

int precedence(char character)
{
    if (character == '^')
    {
        return 3;
    }
    else if (character == '*' || character == '/' || character == '%')
    {
        return 2;
    }
    else if (character == '+' || character == '-')
    {
        return 1;
    }
    return 0;
}

void infix_to_postfix(const char infix[], char postfix[])
{
    stack local_stack;
    setup_stack(&local_stack);
    int index = 0;
    for (int i = 0; infix[i] != '\0'; i++)
    {
        char character = infix[i];
        if (isalnum(character))
        {
            postfix[index] = character;
            index++;
        }
        else if (character == '(')
        {
            push(&local_stack, character);
        }
        else if (character == ')')
        {
            while (!is_empty(&local_stack) && peek(&local_stack) != '(')
            {
                postfix[index] = pop(&local_stack);
                index++;
            }
            pop(&local_stack);
        }
        else
        {
            while (!is_empty(&local_stack) && precedence(character) <= precedence(peek(&local_stack)) && character != '^')
            {
                postfix[index] = pop(&local_stack);
                index++;
            }
            push(&local_stack, character);
        }
    }
    while (!is_empty(&local_stack))
    {
        postfix[index] = pop(&local_stack);
        index++;
    }

    // Postfix string ko end karne ke liye null character
    postfix[index] = '\0';
}

int main(void)
{
    char infix1[] = "(A+B)*(C+D)*E^F";
    char postfix1[100];

    infix_to_postfix(infix1, postfix1);
    printf("Infix   : %s\n", infix1);
    printf("Postfix : %s\n\n", postfix1);

    char infix2[] = "A+B*C";
    char postfix2[100];

    infix_to_postfix(infix2, postfix2);
    printf("Infix   : %s\n", infix2);
    printf("Postfix : %s\n", postfix2);

    return 0;
}