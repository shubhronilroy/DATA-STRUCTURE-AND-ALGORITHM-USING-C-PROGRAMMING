#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create_node(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("memory allocation failed ");
        return NULL;
    }
    newnode->data = value;
    newnode->next = NULL;
    return newnode;
}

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

//function to reverse the linked list
struct node *reverse_list(struct node *head)
{
    struct node *prevnode, *currentnode, *nextnode;
    prevnode = NULL;
    currentnode = nextnode = head;
    while (nextnode != NULL)
    {
        nextnode = nextnode->next;
        currentnode->next = prevnode;
        prevnode = currentnode;
        currentnode = nextnode;
    }
    head = prevnode;
    print_list(head);
    return head;
}

int main()
{
    struct node *head, *newnode, *temp;
    head = NULL;
    int choice;
    int value;
    printf("do you want to insert initially(0/1)?");
    scanf("%d", &choice);
    while (choice == 1)
    {
        printf("enter data :");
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
        printf("do you want to continue(0/1)?");
        scanf("%d", &choice);
    }
    printf("the list :");
    print_list(head);

    printf("do you want to continue(0/1)?");
    scanf("%d", &choice);
    while (choice == 1)
    {
        head=reverse_list(head);
        printf("do you want to continue(0/1)?");
        scanf("%d", &choice);
    }
    printf("the list :");
    print_list(head);

    return 0;
}
