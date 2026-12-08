#include<stdio.h>
int main(){
    int pin;
    float bal,amt;
    scanf("%d %f %f",&pin,&bal,&amt);
    if(pin!=1234){
        printf("Invalid");
    }else if((int)amt%500!=0){
        printf("invalid amount")


    }}