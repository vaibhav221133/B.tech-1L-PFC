#include <stdio.h>

int main() {

    char ch;
    scanf( "%c" , &ch);
    if(ch>='0' && ch<='9') {
       printf("number");
    }
    else if (( ch>='a' && ch<='z') || ( ch>='A' && ch<='Z')){
        printf( "alphabet");
    }
    else{
         printf( " special character");
    }
}