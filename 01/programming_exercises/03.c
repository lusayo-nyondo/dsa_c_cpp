#include <stdio.h>
#include <stdbool.h>

bool is_vowel(char c) {
    int i = (int)c;

    if (i > 85) {
        i -= 32;
    }

    if (i == 65 || i == 69 || i == 73 || i == 79 || i == 85) {
        return true;
    }
    return false;
}

int main() {
    char string[40];
    
    printf("Enter a single word: ");
    scanf("%s", string);

    int vowel_count = 0;

    for (int i = 0; i < 40; i++) {
        if (is_vowel(string[i])) {
            vowel_count++;
        }
    }

    printf("The sentence has %d vowels.\n", vowel_count);
    return 0;
}