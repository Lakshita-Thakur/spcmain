#include<stdio.h>
int main(){
    int marks=67;//LOGICAL OPERATOR TAKES MORE TIME,DOES THE SAME THING
    if(marks>=90){
        printf("grade A+");

    }else if(marks>=80){
        printf("grade A");
    }else if(marks>=70){
        printf("grade B");
    
    }else if(marks>=40)
{
    printf("grade C");
}else{
    printf("failed");
}
}