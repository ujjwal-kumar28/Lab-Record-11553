#include <stdio.h>

int main() {
    int x, y;
    float f;
    char ch;
    double d;

    // Input
    printf("Enter an integer: ");
    scanf("%d", &x);

    printf("Enter a float: ");
    scanf("%f", &f);

    printf("Enter a character: ");
    scanf(" %c", &ch);   // space before %c avoids newline issue

    printf("Enter a double: ");
    scanf("%lf", &d);

    // Output
    printf("\nYou entered:\n");
    printf("Integer = %d\n", x);
    printf("Float = %f\n", f);
    printf("Character = %c\n", ch);
    printf("Double = %lf\n", d);

    // Swap numbers using temporary variable
    printf("\nEnter two numbers to swap:\n");
    scanf("%d %d", &x, &y);

    int temp = x;
    x = y;
    y = temp;

    printf("After swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}
