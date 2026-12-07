#include <stdio.h>

struct Electricity
{
    int consumerNo;
    char name[50];
    int units;
};

int main()
{
    struct Electricity e;
    int rate = 5, bill;

    printf("Enter Consumer Number: ");
    scanf("%d", &e.consumerNo);

    printf("Enter Consumer Name: ");
    scanf("%s", e.name);

    printf("Enter Units Consumed: ");
    scanf("%d", &e.units);

    bill = e.units * rate;

    printf("\nElectricity Bill Details\n");
    printf("Consumer Number: %d\n", e.consumerNo);
    printf("Consumer Name: %s\n", e.name);
    printf("Units Consumed: %d\n", e.units);
    printf("Total Bill: %d\n", bill);

    return 0;
}
