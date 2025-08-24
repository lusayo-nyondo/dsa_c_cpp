#include <stdio.h>

int main() {
    float first, second;
    int third;

    printf("Enter first number: ");
    scanf("%f", &first);

    printf("\nEnter second number: ");
    scanf("%f", &second);

    third = (int)first + (int)second;

    printf("\n%.2lf + %.2lf = %d\n", first, second, third);
    return 0;
}