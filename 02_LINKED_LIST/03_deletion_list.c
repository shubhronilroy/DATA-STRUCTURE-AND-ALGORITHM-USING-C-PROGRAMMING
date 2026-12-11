#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// function to create a new node
struct node *create_node(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("memory allocation failed");
    }
    newnode->data = value;
    newnode->next = NULL;
    return newnode;
}

// function to print the linked list
void print_list(struct node *head)
{
    if (head == NULL)
    {
        printf("empty list");
        return;
    }
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d ->", temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

// function to count the nodes
int count_node(struct node *head)
{
    int count = 0;
    struct node *temp = head;

    while (temp != NULL)
    {
        temp = temp->next;
        count++;
    }

    return count;
}

// function to delete the node at the beginning of the linked list
struct node *delete_at_beginning(struct node *head)
{
    if (head == NULL)
    {
        printf("empty list");
    }
    struct node *temp = head;
    head = head->next;
    free(temp);
    return head;
}

// function to delete the node at the last of the linked list
struct node *delete_at_last(struct node *head)
{
    struct node *prevnode;
    struct node *temp = head;
    while (temp->next != NULL)
    {
        prevnode = temp;
        temp = temp->next;
    }
    if (temp == NULL)
    {
        head = NULL;
    }
    else
    {
        prevnode->next = NULL;
    }
    free(temp);
    return head;
}
// function to delete the new node at the pos we entered
struct node *delete_at_pos(struct node *head, int pos)
{
    struct node *nextnode;
    struct node *temp = head;
    int i = 1;
    while (i < pos - 1)
    {
        temp = temp->next;
        i++;
    }
    nextnode = temp->next;
    temp->next = nextnode->next;
    free(nextnode);
    return head;
}
int main()
{
    struct node *head, *newnode, *temp;
    head = NULL;
    int choice;
    int value;
    printf("do you want to add nodes initially(1/0)? ");
    scanf("%d", &choice);

    while (choice == 1)
    {
        printf("enter the data :");
        scanf("%d", &value);

        newnode = create_node(value);
        if (head == NULL)
        {
            head = temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
        printf("do you want to continue(0/1)? ");
        scanf("%d", &choice);
    }
    printf("formed list is :");
    print_list(head);

    printf("do you want to delete the node from begiining (0/1)?");
    scanf("%d", &choice);
    if (choice == 1)
    {
        head = delete_at_beginning(head);
    }
    printf("updated list after deletion at beginning :");
    print_list(head);

    printf("do you want to delete the node from last (0/1)?");
    scanf("%d", &choice);
    if (choice == 1)
    {
        head = delete_at_last(head);
    }
    printf("updated list after deletion at last :");
    print_list(head);

    printf("do you want to delete the node at the position (0/1)?");
    scanf("%d", &choice);
    int pos;
    if (choice == 1)
    {
        printf("enter the position :");
        scanf("%d", &pos);
        if (pos > count_node(head))
        {
            printf("invalid pos");
        }
        else
        {
            head = delete_at_pos(head, pos);
        }
    }
    printf("updated list after deletion at last :");
    print_list(head);

    return 0;
}