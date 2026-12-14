#include <stdio.h>
#include <stddef.h>
struct Node
{
    int data;
    struct Node *next_node;
};
int main(void)
{
    struct Node first_node = {
        .data = 42,
        .next_node = NULL};
    struct Node second_node = {
        .data = 67,
        .next_node = &first_node};
    printf("%i\n", first_node.data);
    printf("%i\n", second_node.data);

    return 0;
}
