/* 
condition ? expression1 : expression2;
- Condition true হলে expression1 execute হবে।
- Condition false হলে expression2 execute হবে।
*/

#include <stdio.h>
int main()
{
    int a = 20, b = 30;
    int largest = (a > b) ? a : b;

    printf("Largest = %d", largest);

    return 0;
}
