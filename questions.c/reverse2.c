#include<stdio.h>
int main(){
    int x=1234;
    printf("1234\n");
    int r,a,b,c,d;
    a=x%10;
    x=x/10;
    b=x%10;
    x=x/10;
    c=x%10;
    d=x/10;
    r=(a*1000)+(b*100)+(c*10)+d;
    printf("%d",r);
    return 0;
}