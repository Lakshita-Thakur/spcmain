// input 1234 output=4321
#include <stdio.h>
int main(){
    int a,b,c;
    scanf("%d",&a);
   // b=a%10;// 1234 ka mod 4 
   // c=a/10;//1234 ka 123 hoga
   // printf("%d\n",c);
   b=((a%10)*1000)+((a/10)%10*100)+((a/100)%10*10)+a/1000;
   printf("%d",b);

    


}