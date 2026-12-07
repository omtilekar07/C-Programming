#include <stdio.h>

int main()
{
    int num;
    int *ptr;

    printf("Enter a number: ");
    scanf("%d", &num);

    ptr = &num;

    printf("Value using pointer: %d\n", *ptr);
    printf("Address using pointer: %p\n", (void*)ptr);

    return 0;
}
