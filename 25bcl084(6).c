#include <stdio.h>

int power(int a, int b) {
    int result = 1;
    for(int i = 1; i <= b; i++) {
        result *= a;
    }
    return result;
}

void main() {
    int a, b;

    printf("Enter base (a): ");
    scanf("%d", &a);

    printf("Enter exponent (b): ");
    scanf("%d", &b);

    printf("%d^%d = %d\n", a, b, power(a, b));

    
}