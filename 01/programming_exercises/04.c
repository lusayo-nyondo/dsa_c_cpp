#include <stdio.h>

int main() {
    printf("What's your address: ");
    
    char line[300];
    fgets(line, sizeof(line), stdin);
    
    for (int i = 0; i < 300; i++) {
        if (line[i] == ' ') {
            printf("\n");
        } else if (&line[i] == NULL) {
            continue;
        } else {
            printf("%c", line[i]);
        }
    }
    return 0;
}