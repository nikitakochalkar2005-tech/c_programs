
constexpr stack_capacity = 6;
struct stack_using_array_implementaion
{
    auto data[stack_capacity];
    int top_element;

} stack;
/**
 * @brief this function setup a stack
 * @param stack_address: address allowaction
 * @return void: kuch return nahi karana hai
 */
void setup_stack(stack *target_stack)
{
    if (target_stack != nullptr)
    {
        target_stack->top_element = -1;
    }
}

/**
 * @brief this  function check stack is empty or not
 * @param stack_address
 * @return int :
 */

bool is_empty(stack *stack_address)
{
    if (stack_address == nullptr)
    {
        printf("stack address is empty:");
        return true;
    }
    if (stack_address->top == -1)
    {

        printf("stack is empty");
        return true;
    }
    else
    {
        printf("stack is has  element ");
        return false;
    }
}


int main(void)
{
    return 0;
}
