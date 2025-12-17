// #include <stdio.h>
// int main(){
//     for(int i=1;i<=6;i++){
//         printf("%d ", i);
//     } 
    
    
// return 0 ;
// }

#include <stdio.h>

int main() {
    int i, j;

    for(i = 1; i <= 3; i++) {        // outer loop (rows)
        for(j = 1; j <= 4; j++) {    // inner loop (columns)
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
