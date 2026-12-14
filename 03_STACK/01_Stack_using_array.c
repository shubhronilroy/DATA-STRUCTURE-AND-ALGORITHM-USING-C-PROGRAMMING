#include <stdio.h>
#define MAX 5
int stack[MAX];
int top = -1;

void push()
{
    int data;
    if (top == (MAX - 1))
    {
        printf("stack overflow ...");
    }
    else
    {
        printf("enter data you want to push :");
        scanf("%d", &data);
        top = top + 1;
        stack[top] = data;
        printf("%d is pushed to the stack", data);
    }
}

void pop()
{
    int item;
    if (top == -1)
    {
        printf("stack underflow");
    }
    else
    {
        item = stack[top];
        top = top - 1;
        printf("%d is poped from the stack", item);
    }
}
void peek()
{
    if (top == -1)
    {
        printf("stack is empty");
    }
    else
    {
        printf("the top most number in the stack is %d", stack[top]);
    }
}

void display()
{
    for (int i = top; i >= 0; i--)
    {
        printf("%d \n", stack[i]);
        printf("|\n");
    }
    
}

int main()
{
    int choice=0;
    
    while (choice != 5)
    {
        printf("\nEnter 1 for PUSH operation\n");
        printf("\nEnter 2 for POP operation\n");
        printf("\nEnter 3 for PEEK operation\n");
        printf("\nEnter 4 for DISPLAY operation\n");
        printf("what do you want to choose ?");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
        {
            push();
            break;
        }
        case 2:
        {
            pop();
            break;
        }
        case 3:
        {
            peek();
            break;
        }
        case 4:
        {
            display();
            break;
        }
        default:
        {
            printf("invalid");
            break;
        }
        }
    }
    return 0;
}