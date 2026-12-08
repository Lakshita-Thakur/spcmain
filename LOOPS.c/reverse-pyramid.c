#include<stdio.h>/*   1st loop decides no of lines,2nd decides what to print*/
int main(){
    int i,j,k;
    for(i=5;i>=1;i--){// lines
    for (j=1;j<=5-i;j++)// prints space
 {  
    printf(" ");
     }  for(k=1;k<=i;k++){
        printf("*");
        if(k<i){
         printf(" ");
        }
     }
    printf("\n");
    }}
  

    
    