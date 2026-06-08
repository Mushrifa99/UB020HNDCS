#include <stdio.h>

int main() {
    int x, a, b;

    // x++ ---> post increment
    x = 5;
    a = x++;                                
                                                        // a=x--->x+1 a=5---->5+1=x=6,a=5 assign a first after increment 
    printf("a = %d, x = %d\n\n", a, x);

    // ++x ---> pre increment
    x = 5;
    b = ++x;
                                                        // x+1= x  x=6---->b=6   increment first after assign b
    printf("b = %d, x = %d\n", b, x);

    return 0;
}