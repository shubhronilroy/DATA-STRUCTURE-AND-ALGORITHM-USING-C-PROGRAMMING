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

// function to delete the new node at the beginning of the doubly linked list
struct node *delete_at_beginning(struct node *head)
{
    if (head == NULL)
    {
        printf("empty list");
    }
    struct node *temp = head;
    head = head->next;
    head->prev = NULL;
    return head;
}

// function to delete the new node at the end of the doubly liked list
struct node *delete_at_last(struct node *head)
{
    struct node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    temp->prev = NULL;
    free(temp);
    return head;
}

// function to delete newnode at a specific position of the linked list
struct node *delete_at_pos(struct node *head, int pos)
{
    struct node *temp = head;
    struct node *ptr = head;
    int i = 1;
    while (i < pos)
    {
        ptr = temp;
        temp = temp->next;
        i++;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    temp->prev = NULL;
    temp->next = NULL;
    free(temp);
    return head;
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

    printf("Do you want to delete at the beginning of the list(0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        head = delete_at_beginning(head);
    }
    printf("the updated linked list :");
    print_list(head);

    printf("Do you want to delete at the end of the list(0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        newnode = delete_at_last(head);
    }
    printf("the updated linked list :");
    print_list(head);

    int pos;

    printf("Do you want to delete at any pos of the list(0/1)? ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("enter the position u want to enter the value :");
        scanf("%d", &pos);

        newnode = delete_at_pos(head, pos);
    }
    printf("the updated linked list :");
    print_list(head);

    return 0;
}