#include<stdio.h>
int main(){
    int un;
    float bill;
    scanf("%d",&un);
    if(un>=0&&un<=100){
        bill=un*2;
    }
    else if(un<=200){
        bill=(100*2)+(un-100)*3;
    }
else if(un<=300){
    bill=(100*2)+(100*3)+(un-200)*5;
} else if(un>300){
    bill=(100*2)+(100*3)+(100*5)+(un-300)*7;

}
printf("bill=%f",bill);


    
}