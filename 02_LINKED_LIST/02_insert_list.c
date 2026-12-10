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

//function to count the nodes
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

// function to insert the new node at the beginning of the linked list
struct node *insert_at_beginning(struct node *head, int value)
{
    struct node *newnode = create_node(value);
    newnode->next = head;
    return newnode;
}

// function to insert the new node at the last of the linked list
struct node *insert_at_last(struct node *head, int value)
{
    struct node *newnode = create_node(value);
    newnode->next = NULL;
    struct node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;
    return newnode;
}

//function to insert the new node at the pos we entered
struct node *insert_at_pos(struct node *head, int value, int pos)
{
    int i = 1;
    struct node *temp = head;
    while (i < (pos-1))
    {
        temp = temp->next;
        i++;
    }
    struct node *newnode = create_node(value);
    newnode->next = temp->next;
    temp->next = newnode;
    return newnode;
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

    printf("do you want to insert a node in the beginning (0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("enter data you want to insert at beginning :");
        scanf("%d", &value);
        head = insert_at_beginning(head, value);
    }
    printf("updates list :");
    print_list(head);

    printf("do you want to insert a node at the last (0/1)? ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("enter data you want to insert at last :");
        scanf("%d", &value);
        newnode = insert_at_last(head, value);
    }

    printf("updated list :");
    print_list(head);
    int pos;

    printf("do you want to insert at an arbitary position (0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("enter the pos :");
        scanf("%d", &pos);
        int count = 0;
        if (pos > count_node(head))
        {
            printf("invalid position");
        }
        else
        {
            printf("enter data you want to insert at last :");
            scanf("%d", &value);
            newnode = insert_at_pos(head, value, pos);
        }
    }
    printf("updated list :");
    print_list(head);

    return 0;
}