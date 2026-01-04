#include <stdio.h>

int square(int n) {
    return n * n;   // returns value to main
}

int main() {
    int result = square(5);
    printf("Square = %d", result);
    return 0;
}
