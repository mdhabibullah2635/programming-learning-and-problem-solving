#include <stdio.h>
int main()
{
    int a = 10, b = 20, c;
    int *p = &a;

    // 1. sizeof Operator
    printf("Size of a = %zu bytes\n", sizeof(a));

    // 2. Address Operator
    printf("Address of a = %p\n", (void *)&a);

    // 3. Pointer Operator
    printf("Value of a = %d\n", *p);

    // Change value using pointer
    *p = 50;

    printf("New value of a = %d\n", a);

    // 4. Comma Operator
    c = (a = 10, b = 20, a + b);

    printf("Comma result = %d\n", c);

    return 0;
}