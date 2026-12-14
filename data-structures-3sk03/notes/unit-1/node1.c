#include <stdlib.h>
#include <stdio.h>
typedef struct NODE
{
    int data;
    struct NODE *next;
} NODE;

/**
 * @brief this create a node with a given data and return address of the node
 * @param data the data to be stored in the node
 * @return NODE* the address of a next node
 */
NODE *create_node(int data)
{
    NODE *new_node = malloc(sizeof(NODE));
    new_node->data = data;
    new_node->next = NULL;
    return new_node;
}

void append(NODE **head, int data)
{
    NODE *new_node = create_node(data);
    if (*head == NULL)
    {
        *head = new_node;
        return;
    }
    NODE *current = *head;
    while (current->next != NULL)
    {
        current = current->next;
    }
    current->next = new_node;
    // current->next->data = data;
}

/**
 * @brief this function frees the memory allocated for the list
 * @param head the head of the list
 * @return void
 */

// void free_list(NODE *head)
// {
//     if (head == NULL)
//     {
//         return
//     }
//     // NODE *temp = head;
//     //  head = head->next;
//     head = free_list(head);
//     free(head);
// }

/**
 * @brief this function prints the data of the list
 * @param head the head of the list
 */
void display_list(NODE *head)
{
    NODE *current = head;
    while (current != NULL)
    {

        printf("%d\n", current->data);
        current = current->next;
    }
}

int main(void)
{
    NODE *head = create_node(10);
    NODE *second = create_node(20);
    head->next = second;
    NODE *third = create_node(30);
    second->next = third;
    append(&head, 40);
    printf("%d\n", head->data);
    printf("%d\n", head->next->data);
    printf("%d\n", head->next->next->data);
    printf("%p\n", (void *)head);
    printf("%d\n", (head->next->next->next->data));
    display_list(head);
    free(head->next->next->next);
    free(third);
    free(second);
    free(head);
    NODE *empty_head = NULL;
    append(&empty_head, 50);
    printf("%d\n", empty_head->data);
    free(empty_head);

    return 0;
}
