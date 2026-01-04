
// TERNARY OPERATOR (MAX OF TWO NUMBERS)5

#include <stdio.h>

int main() {
    int x, y, max;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    max = (x > y) ? x : y;

    printf("Maximum number is %d", max);

    return 0;
}
