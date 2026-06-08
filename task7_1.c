#include <stdio.h>


int add(int a, int b) {
    return a + b;
}

int main() {
    int x = 5, y = 7;
    int result;

    result = add(x, y);   

    printf("Sum = %d", result);

    return 0;
}