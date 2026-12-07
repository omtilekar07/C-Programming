#include <stdio.h>

int main()
{
    int a, b, c, sum;
    int *p1, *p2, *p3;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    p1 = &a;
    p2 = &b;
    p3 = &c;

    sum = *p1 + *p2 + *p3;

    printf("Sum = %d", sum);

    return 0;
}
