#include <stdio.h>//ELIGIBLE TO VOTE AGE>=18,INDIAN CITIZEN(YES OR NO) Y,N
int main(){
int age;
char citizen;
scanf("%d %c",&age,&citizen);
if(age>=18){
    if(citizen=='Y'|| citizen=='y'){//NESTED IF!!!!!!!!!!!
    printf("eligible to vote");
}}

    else{
        printf("not eligible to vote"); }
        return 0;

}