// #include <stdio.h>           
//  int main(){
//   for(int i=4;i>=1;i--){
//     for(int j=1;j<=i;j++){
//         printf("*");     
//     }
//     printf("\n");
//   } 
//   return 0;
// }/



// print(1 22 333 4444 55555)

// #include <stdio.h>           
//  int main(){
//   for(int i=1;i<=5;i++){
//     for(int j=1;j<=i;j++){
//         printf("%d",i);     
//     }
//     printf("\n");
//   } 
//   return 0;
// }


// print(1 12 123 1234)
// #include <stdio.h>           
//  int main(){
//   for(int i=1;i<=4;i++){
//     for(int j=1;j<=i;j++){
//         printf("%d",j);     
//     }
//     printf("\n");
//   } 
//   return 0;
// }





// #include <stdio.h>           
//  int main(){
//     int count=1;
//   for(int i=1;i<=10;i--){
//     for(int j=1;j<=i;j++){
//         printf("%d",count);
//         count++;     
//     }
//     printf("\n");
//   } 
//   return 0;
// }



// /print(A  BB CCC DDDD EEEEE)

//  #include <stdio.h>           
//  int main(){
//     char ch='A';
//   for(int i=1;i<=5;i++){
//     for(int j=1;j<=i;j++){
//         printf("%C",ch);
         
//     }  ch++;
//     printf("\n");
//   } 
//   return 0;
// }

// *
// **
// *****
// ********
// ************
// #include <stdio.h>           
//  int main(){
//     int n=5;
//   for(int i=1; i<=n;i++ ){
//     for(int sp= 1;sp<=n-1;sp++){
//         printf("");     
//     }
//     for(int st = 1;st<=2*i-1;st++){
//     printf("*");
//     }
//     printf("\n");
//   } 
//   return 0;  
// }




#include <stdio.h>           
 int main(){
    int n=5;
  for(int i=n; i>=n;i-- ){
    for(int sp= 1;sp<=n-i;sp++){
        printf("");     
    }
    for(int st = 1;st<=2*i-1;st++){
    printf("*");
    }
    printf("\n");





  return 0;  
}

 }

