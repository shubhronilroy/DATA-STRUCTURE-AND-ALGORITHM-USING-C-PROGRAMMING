#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *create_node(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("memory allocation failed");
        return NULL;
    }
    newnode->data = value;
    newnode->next = NULL;
    newnode->prev = NULL;
    return newnode;
}

void print_list(struct node *head)
{
    struct node *temp = head;
    if (head == NULL)
    {
        printf("empty list");
        return;
    }
    while (temp != NULL)
    {
        printf("%d ->", temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

// function to insert the new node at the beginning of the doubly linked list
struct node *insert_at_beginning(struct node *head, int value)
{
    struct node *newnode = create_node(value);
    head->prev = newnode;
    newnode->next = head;
    head = newnode;
    return newnode;
}

// function to insert the new node at the end of the doubly liked list
struct node *insert_at_last(struct node *head, int value)
{
    struct node *newnode = create_node(value);
    struct node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    newnode->prev = temp;
    temp->next = newnode;
    temp = newnode;
    return newnode;
}

// function to insert newnode at a specific position of the linked list
struct node *insert_at_pos(struct node *head, int value, int pos)
{
    struct node *newnode = create_node(value);
    struct node *temp = head;
    int i = 1;
    while (i < pos - 1)
    {
        temp = temp->next;
        i++;
    }

    newnode->prev = temp;
    newnode->next = temp->next;
    temp->next = newnode;
    newnode->next->prev = newnode;
    return newnode;
}

int main()
{
    struct node *head, *newnode, *temp;
    head = NULL;
    int choice;
    int value;

    printf("Do you want to insert initially(0/1)? ");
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
            newnode->prev = temp;
            temp = newnode;
        }
        printf("Do you want to continue(0/1)? ");
        scanf("%d", &choice);
    }
    printf("the linked list :");
    print_list(head);

    printf("Do you want to insert at the beginning of the list(0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("enter the data  :");
        scanf("%d", &value);

        head = insert_at_beginning(head, value);
    }
    printf("the updated linked list :");
    print_list(head);

    printf("Do you want to insert at the end of the list(0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("enter the data  :");
        scanf("%d", &value);

        newnode = insert_at_last(head, value);
    }
    printf("the updated linked list :");
    print_list(head);

    int pos;

    printf("Do you want to insert at the end of the list(0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("enter the data  :");
        scanf("%d", &value);
        printf("enter the position u want to enter the value :");
        scanf("%d", &pos);

        newnode = insert_at_pos(head, value, pos);
    }
    printf("the updated linked list :");
    print_list(head);

    return 0;
}