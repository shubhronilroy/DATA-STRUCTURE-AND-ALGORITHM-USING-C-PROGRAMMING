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
    else
    {
        newnode->data = value;
        newnode->next = NULL;
        newnode->prev = NULL;
        return newnode;
    }
}
void print_list(struct node *head)
{
    struct node *tail = head;
    if (head == NULL)
    {
        printf("empty linked list");
    }
    else
    {
        while (tail != NULL)
        {
            printf("%d ->", tail->data);
            tail = tail->next;
        }
        printf("NULL");
    }
}
void reverse(struct node *head)
{
    struct node *tail = head;
    struct node *current = head;
    struct node *nextnode;

    while (current != NULL)
    {
        nextnode = current->next;
        current->next = current->prev;
        current->prev = nextnode;
        tail = current;
        current = nextnode;
    }
    head = tail;

    printf("the linked list :");
    print_list(head);
}

int main()
{
    struct node *head, *tail, *newnode;
    head = NULL;
    int choice;
    int value;
    printf("do you want to insert initially(0/1)?");
    scanf("%d", &choice);
    while (choice == 1)
    {
        printf("enter the data :");
        scanf("%d", &value);

        newnode = create_node(value);
        if (head == NULL)
        {
            head = tail = newnode;
        }
        else
        {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
        printf("do you want to continue inserting(0/1)?");
        scanf("%d", &choice);
    }
    printf("the linked list :");
    print_list(head);

    printf("do you want to reverse the linked list(0/1)?");
    scanf("%d", &choice);
    while (choice == 1)
    {
        reverse(head);
        
    
    }

    return 0;
}