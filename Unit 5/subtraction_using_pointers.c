#include <stdio.h>

int main()
{
    int a, b, difference;
    int *p1, *p2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    difference = *p1 - *p2;

    printf("Difference = %d", difference);

    return 0;
}
