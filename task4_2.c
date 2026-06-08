#include <stdio.h>

int main() {
    int a, b, c;
    int large;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    large =  (a >= b && a >= c) *a + 
             (b >= a && b >= c) *b +
             (c >= a && c >= b) *c;

    printf("Largest number = %d\n", large);

    return 0;
}