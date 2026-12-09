#include <stdio.h>
int main()
{
    int a[50];
    int size;
    printf("enter the size of the array :");
    scanf("%d", &size);

    if (size > 50)
    {
        printf("array overflow");
    }

    printf("enter the array elements :\n");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("the array :\n");

    for (int i = 0; i < size; i++)
    {
        printf("%d ", a[i]);
    }

    int num;
    printf("enter the number to be deleted :");
    scanf("%d", &num);
    int pos;
    printf("enter the position where to be deleted :");
    scanf("%d", &pos);

    if (pos <= 0 || pos > size)
    {
        printf("invalid position,cannot delete");
    }
    else
    {

        for (int i = pos - 1; i < size - 1; i++)
        {
            a[i] = a[i + 1];
        }

        printf("the array after deletion :\n");
        for (int i = 0; i < size - 1; i++)
        {
            printf("%d ", a[i]);
        }
    }
    return 0;
}