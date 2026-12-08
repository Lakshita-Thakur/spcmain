#include<stdio.h>
int printNo(int n){
    if(n==0){
        return 0;
    }
    
printNo(n-1);
printf("%d",n);
    
}
int main(){
    int n=5;
    
    printNo(n);
    
}