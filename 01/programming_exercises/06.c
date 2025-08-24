#include <stdio.h>

int main() {
    printf("Enter a number: ");

    float f;
    scanf("%f", &f);

    printf("\nRight most digit is: %d\n", ((int)f) % 10);
}