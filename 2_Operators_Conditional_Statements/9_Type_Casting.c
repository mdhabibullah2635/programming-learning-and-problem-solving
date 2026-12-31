#include <stdio.h>
int main()
{
    int a = 9, b = 4;
    float f = 5.75;
    double d = 12.89;
    char ch = 'A';

    // 1. Integer Division
    printf("Integer Division = %d\n", a / b);

    // 2. Implicit Type Casting
    float result1 = a;
    printf("Implicit Casting = %.2f\n", result1);

    // 3. Explicit int to float
    float result2 = (float)a / b;
    printf("Int to Float = %.2f\n", result2);

    // 4. Float to Integer
    int result3 = (int)f;
    printf("Float to Int = %d\n", result3);

    // 5. Double to Integer
    int result4 = (int)d;
    printf("Double to Int = %d\n", result4);

    // 6. Integer to Character
    int num = 65;
    char result5 = (char)num;
    printf("Int to Char = %c\n", result5);

    // 7. Character to Integer
    int result6 = (int)ch;
    printf("Char to Int = %d\n", result6);

    // 8. Float Calculation
    float result7 = (float)(a + b) / 2;
    printf("Average = %.2f\n", result7);

    // 9. Double to Float
    float result8 = (float)d;
    printf("Double to Float = %.2f\n", result8);

    return 0;
}