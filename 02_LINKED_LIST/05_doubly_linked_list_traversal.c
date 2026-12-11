#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *create_node(int value)
{
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("memory allocation failed");
        return NULL;
    }
    newnode->data=value;
    newnode->next=NULL;
    newnode->prev=NULL;
    return newnode;
}

void print_list(struct node *head)
{
    struct node *temp=head;
    if(head==NULL)
    {
        printf("empty list");
        return;
    }
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
}

int main()
{
    struct node *head,*newnode,*temp;
    head=NULL;
    int choice;int value;

    printf("Do you want to insert initially(0/1)? ");
    scanf("%d",&choice);

    while(choice==1)
    {
        printf("enter the data :");
        scanf("%d",&value);
        newnode=create_node(value);

        if(head==NULL)
        {
            head=temp=newnode;

        }
        else
        {
            temp->next=newnode;
            newnode->prev=temp;
            temp=newnode;
        }
        printf("Do you want to continue(0/1)? ");
        scanf("%d",&choice);

    }
    printf("the linked list :");
    print_list(head);

    return 0;


}