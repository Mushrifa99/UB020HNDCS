#include <stdio.h>

int main() {

    int num=5, i=1;
    long fact= 1;

    while(i <= num) {
        fact *= i;
        i++;
    }

    printf("Factorial of %d is %ld\n", num, fact);

    return 0;
}
       