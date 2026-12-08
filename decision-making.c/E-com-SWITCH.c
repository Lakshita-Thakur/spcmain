#include<stdio.h>
int main(){
    char ordertype;
    int prioroty,amount;
    scanf("%c %d %d",&ordertype,&prioroty,&amount);
    switch (ordertype+prioroty)
    {
    case 'R'+0:
        if(amount>=5000){
            printf("free standard delivery");
        }else{
            printf("standarrd delivery charge= 100");
        }
        break;
        case 'R'+1:
        if(amount>=3000){
            printf("priority delivery=50");
        }
        else{
            printf("priority delivery=100");
        }
        break;
        case 'E'+0:
        if (amount>=2000)
        {
            printf("express delivery=0");
        }
        else{
            printf("express delivery=150");
        }
        break;
        case 'E'+1:
        if (amount>=5000)
        {
         printf("priority delivry=0");
        }
        else{
            printf("express priority delivery=200");
        }
        break;
        case 'B'+0:
        if(amount>=10000){
            printf("bulk discount=10%%");
        }
        else{
        printf("bulk discount=5%%");
        }
        break;
        case 'B'+1:
        if(amount>=10000){
            printf("bulk priority discount=15%%");
        }
        else{
            printf("bulk priority discount=8%%");
        }
        break;
        default:
        printf("Invalid Order Type");
    }

    
}