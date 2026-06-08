#include <stdio.h>

// For Loop
int main() {
    int i;
    printf("For_Loop\n");
    for(i = 1; i <= 10; i++) {
        
        printf("%d\n", i);
    }


    // While Loop

    i = 1;
    printf("While_Loop\n");
    while(i <= 10) {
        
        printf("%d\n ", i);
        i++;
    }
     // Do-While Loop

      i = 1;
     printf("Do-While_Loop\n");
    do {
       
        printf("%d\n ", i);
        i++;
    } while(i <= 10);

    return 0;
}




