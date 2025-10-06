#include <stdio.h>

int main() {
    int numbers[10];
    int i;

    
    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    
    printf("\nNumbers divisible by 7 are:\n");
    for (i = 0; i < 10; i++) {
        if (numbers[i] % 7 == 0) {
            printf("%d\n", numbers[i]);
        }
    }

    return 0;
}

