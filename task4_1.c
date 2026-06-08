#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    int sum = a + b;
    int difference = a - b;
    int product = a * b;

    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", difference);
    printf("Product = %d\n", product);

    if (b != 0) {
        int quotient = a / b;
        int remainder = a % b;

        printf("Quotient = %d\n", quotient);
        printf("Remainder = %d\n", remainder);
    } else {
        printf("Cannot divide by zero!\n");
    }

    return 0;
}