#include <stdio.h>
int main()
{
    int a = 10, b = 5, c = 8;

    printf("AND = %d\n", (a > b) && (a > c));
    printf("OR = %d\n", (a < b) || (a > c));
    printf("NOT = %d\n", !(a > b));

    return 0;
}