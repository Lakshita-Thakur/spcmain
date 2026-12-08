#include<stdio.h>
#include<conio.h>
int main(){
int a,b;
char operator;
printf("enter operator=");
scanf("%c",&operator);
printf("enter two operands=");
scanf("%d %d",&a,&b);
  
switch(operator)
{
    case '+':
    printf("sum=%d",(a+b));
    break;
    case '-':
    printf("difference=%d",(a-b)); 
    break;
    case '*':
    printf("multiplication=%d",(a*b));
    break;
    case '/':
    printf("division=%d",(a/b));
    break;
    default:
    printf("enter valid operator"); 
}
}