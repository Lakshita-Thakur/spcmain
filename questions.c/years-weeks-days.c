#include<stdio.h>// 399 ka output 1 4 6..1yr 4 weeks 6 days
int main(){
    int totaldays,noofyears,noofweeks,noofdays;
    scanf("%d",&totaldays);
    noofyears=totaldays/365;
    noofweeks=(totaldays%365)/7;
    noofdays=(totaldays%365)%7;
    printf("%d %d %d",noofyears,noofweeks,noofdays);
return 0;

    
}