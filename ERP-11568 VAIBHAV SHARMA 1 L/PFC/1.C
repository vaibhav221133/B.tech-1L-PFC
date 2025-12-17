#include <stdio.h>

int main(){
    printf("student name\nvaibhav sharma\n");
    printf("student ERP number \nRU-25-11568\n");
    int a, b;
    float f;
    char c;
    double d;
    printf("Enter an integer: ");
    scanf("%d", &a);
    printf("Enter another integer: ");
    scanf("%d", &b);
    printf("Enter a float value: ");
    scanf("%f", &f);
    printf("Enter a character: ");
    scanf(" %c", &c);
    printf("Enter a double value: ");
    scanf("%lf", &d);
    printf("\nYou entered: \n");
    printf("Integer 1: %d\n", a);
    printf("Integer 2: %d\n", b);
    printf("Float: %f\n", f);
    printf("Character: X\n", c);
    printf("Double: %lf\n", d);
    printf("swapping two numbers a and b\n");
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("\nAfter swapping:\n");
    printf("%d\n", a);
    printf("%d\n", b);
}
