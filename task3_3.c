#include <stdio.h>

int main() {
    int age;
    int next_year;

    printf("Enter your age: ");
    scanf("%d", &age);

    next_year = age + 1;

    printf("You will be %d years old next year\n", next_year);

    return 0;
}
