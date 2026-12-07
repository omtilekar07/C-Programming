#include <stdio.h>

int main()
{
    int num, newvalue;
    int *ptr;

    printf("Enter a number: ");
    scanf("%d", &num);

    ptr = &num;

    printf("Enter new value: ");
    scanf("%d", &newvalue);

    *ptr = newvalue;

    printf("Modified value = %d", num);

    return 0;
}
