#include <stdio.h>

union Data
{
    int number;
    float decimal;
};

int main()
{
    union Data d;

    d.number = 25;
    printf("Integer value: %d\n", d.number);

    d.decimal = 12.5;
    printf("Float value: %.2f\n", d.decimal);

    printf("Size of union: %lu bytes\n", (unsigned long)sizeof(d));

    return 0;
}
