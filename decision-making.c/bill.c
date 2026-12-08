#include<stdio.h>   //IMPORTANTTTTTTTTTTTTTT
int main(){
    double bill,surcharge=0,totalamt;
    int units;
    printf("enter units");
    scanf("%d",&units);
    //using conditional operator
    bill=(units<=100)?units*2:
    (units<=300)?(100*2+(units-100)*3):
    (units<=600)?(100*2+200*3+(units-300)*5):
    (100*2+200*3+300*5+(units-600)*7);
    surcharge=(bill>2000)?bill*0.10: 0;//10% of bill
    totalamt=bill+surcharge+100;// 100 service charge
    printf("total bill amount is:Rs.%.2lf",totalamt );
}





