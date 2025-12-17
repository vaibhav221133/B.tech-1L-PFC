#include <stdio.h>

int main() {
    int a, b, c;
    int largestFlag;  // 1 = a, 2 = b, 3 = c

    // Input numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Determine which number is largest
    if (a >= b && a >= c) {
        largestFlag = 1;
    } else if (b >= a && b >= c) {
        largestFlag = 2;
    } else {
        largestFlag = 3;
    }

    // Use switch to print largest
    switch (largestFlag) {
        case 1:
            printf("The largest number is: %d\n", a);
            break;
        case 2:
            printf("The largest number is: %d\n", b);
            break;
        case 3:
            printf("The largest number is: %d\n", c);
            break;
        default:
            printf("Error!\n");
    }

    return 0;
}