#include <stdio.h>

int factorial(int n);

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial = %d", factorial(num));

    return 0;
}

int factorial(int n) {
    if (n >= 1)
        return n * factorial(n - 1);
    else
        return 1;
}