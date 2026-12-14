#include <stdlib.h>
#include <stdio.h>
typedef struct deletion_operation_on_node
{
    int data;
    struct deletion_operation_on_node *next_node;
} node;

/**
 * @brief this function create a node
 * @param data: node mai kya data store karana hai
 * @return node ka addressin
 */
node *create_node(int data)
{
    node *new_node = (node *)malloc(sizeof(node));
    new_node->data = data;
    new_node->next_node = NULL;
    return new_node;
}
/**
 * @brief this function is display the node element
 * @param head: head node se data display karege kiyu mujhe sirf head node ke bare mai pata hai
 * @return void:
 */
void display(node *head)
{
    node *current = head;
    while (current != NULL)
    {
        printf("%d\n", current->data);
        current = current->next_node;
    }
}
/**
 * @brief this function prepend node means adding a node in first position
 * @param  data: node ke andar jis data ko prepend karana hai
 * @param head: head node mai prepend karana hai
 * @return new_node ka address return hoga
 */

node *prepend_node(node *head, int data)
{
    node *new_node = create_node(data);
    node *current = head;
    new_node->next_node = current;
    head = new_node;
    return new_node;
}
/**
 * @brief this function append the node at least
 * @param head: head node mai mujhe ye least mai add karana hai
 * @param data: kis value ko least mai add karana hai
 * @return append huai wali node ka address
 */
node *append_node(node *head, int data)
{
    node *new_node = create_node(data);
    node *current = head;
    if (head == NULL)
    {
        return new_node;
    }
    while (current->next_node != NULL)
    {
        current = current->next_node;
    }
    current->next_node = new_node;
    return head;
}
/**
 * @brief this function insert element at specific postion
 * @param head: jis node insert karana hai
 * @param data: jis node ko insert karana uska data
 * @return head: update head node
 */

node *insert_node(node *head, int data, int position)
{
    node *new_node = create_node(data);
    display(head);
    node *current = head;
    if (head == NULL)
    {
        return new_node;
    }
    if (position == 1)
    {
        new_node->next_node = head->next_node;
        head->next_node = new_node;
        return head;
    }
    for (int position_index = 0; position_index < position - 1 && current != NULL; position_index++)
    {
        current = current->next_node;
    }
    new_node->next_node = current->next_node;
    current->next_node = new_node;
    return head;
}
/**
 * @brief this function delete a node
 * @param head: head node mai se node ko delete karana hai
 * @param position: kis postion par node delete karana hai
 * @return head: update node ki address return
 */
node *delete_node(node *head, int position)
{
    display(head);
    node *current = head;
    if (position == 1)
    {
        current->next_node = current->next_node->next_node;
        return head;
    }
    for (int postion_index = 0; postion_index < position - 1; postion_index++)
    {
        current = current->next_node;
    }
    if (current == NULL || current->next_node == NULL)
    {
        printf("out of bound\n");
        return head;
    }
    current->next_node = current->next_node->next_node;
    return head;
}

int main(void)
{
    node *new = create_node(10);
    node *var = prepend_node(new, 4);
    node *var1 = append_node(var, 6);
    node *var2 = insert_node(var1, 8, 2);
    node *var3 = delete_node(var2, 2);
    display(var3);
    return 0;
}