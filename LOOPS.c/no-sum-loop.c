#include<stdio.h>
int main(){
//s=1+2+3+4+.....+n
int n,sum=0;
printf("enter number of terms-");
scanf("%d",&n);
for(int i=1;i<=n;i++){
 sum=sum+i;

}
printf("the sum is %d",sum);

return 0;

}