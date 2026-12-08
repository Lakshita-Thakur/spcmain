#include<stdio.h>//a=3,b=5..a ki value assign krni c mein then b ki value a mein assign thennn assign c ki valuet to b
//c=a..a=b...b=c
int main(){
    int a,b,c;
    a=3;
    b=5;
    printf("initial-\n %d\n %d\n",a,b);
    a=a^b;// a new value 6
    b=a^b;//6^b...=3,now b=3
    //a=a^b=5
    a=a^b;
    printf("exchaned-\n %d\n %d",a,b);

}