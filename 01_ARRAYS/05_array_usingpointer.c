#include<stdio.h>
int main()
{
    int size;
    printf("enter the size :");
    scanf("%d",&size);
    int a[size];
    int *q=a;    //pointer variable

    printf("enter the array elements :\n");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&q[i]);
    }

    for(int i=0;i<5;i++)
    {
        printf("%d ",*(q+i));
    }
}