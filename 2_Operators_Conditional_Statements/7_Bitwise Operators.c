/* 
All Bitwise Operators
| Operator | Name | কাজ |
|---|---|---|
| & | Bitwise AND | দুই bit 1 হলে 1 |
| | | Bitwise OR | যেকোনো একটি 1 হলে 1 |
| ^ | Bitwise XOR | দুই bit আলাদা হলে 1 |
| ~ | Bitwise NOT | সব bit উল্টে দেয় |
| << | Left Shift | Bit বাম দিকে সরায় |
| >> | Right Shift | Bit ডান দিকে সরায় |
*/

#include <stdio.h>
int main()
{
    int a = 5, b = 3;

    printf("AND = %d\n", a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);
    printf("NOT = %d\n", ~a);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}


