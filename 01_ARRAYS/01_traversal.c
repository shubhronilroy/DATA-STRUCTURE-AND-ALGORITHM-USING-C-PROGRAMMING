#include<stdio.h>
int main()
{
    int a[50];
    int size;
    printf("enter the size of an array :");
    scanf("%d",&size);
    printf("enter the array elements :\n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the array :\n");
    for(int i=0;i<size;i++)
    {
        printf("%d ",a[i]);
    }

   
}