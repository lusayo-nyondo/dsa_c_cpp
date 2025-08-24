#include <stdio.h>

int main() {
    int nums[10];

    for(int i = 0; i < 10; i++) {
        printf("Enter integer no. %d: ", i + 1);
        scanf("%d", &nums[i]);
        printf("\n");
    }

    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0) {
            printf("%d\n", nums[i -1]);
        } else {
            printf("%d, ", nums[i - 1]);
        }
    }

    printf("\n");

    return 0;
}