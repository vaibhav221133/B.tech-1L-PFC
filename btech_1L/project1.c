#include <stdio.h>

int main() {
    int num;

    // Input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Switch based on remainder when divided by 2
    switch (num % 2) {
        case 0:
            printf("%d is even.\n", num);
            break;
        case 1:
        case -1:  // Handles negative odd numbers
            printf("%d is odd.\n", num);
            break;
        default:
            printf("Unexpected value.\n");
    }

    return 0;
}