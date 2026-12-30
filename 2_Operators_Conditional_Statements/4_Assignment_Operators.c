#include <stdio.h>
int main()
{
    int a = 20;

    a += 5;
    printf("Add = %d\n", a);

    a -= 5;
    printf("Subtract = %d\n", a);

    a *= 2;
    printf("Multiply = %d\n", a);

    a /= 4;
    printf("Divide = %d\n", a);

    a %= 3;
    printf("Modulus = %d\n", a);

    return 0;
}