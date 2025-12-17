#include <stdio.h>

int square(int num) {
    return num * num;   // Sends result back
}

int main() {
    int result = square(5);  // Function returns value to 'result'
    printf("Square is: %d", result);
    return 0;
}
