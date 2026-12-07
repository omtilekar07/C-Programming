#include <stdio.h>

int main()
{
    int num;
    int *ptr;

    ptr = &num;

    printf("Enter a number: ");
    scanf("%d", ptr);

    printf("Number = %d", *ptr);

    return 0;
}
