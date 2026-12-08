#include<stdio.h>
int printNo(int n){
    if(n==0){
        return 0;
    }
    printf("%d",n);// CHANGED SEQUENCE THEN ULTA PRINT HUA
    printNo(n-1);

    
}
int main(){
    int n=5;
    
    printNo(n);
    
}