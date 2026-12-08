#include<stdio.h>
int main(){
    int myarray[100],i,j,n,delelementposition;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }

    printf("=======\n");
    scanf("%d",&delelementposition);
   for(j=delelementposition;j<n;j++){
    myarray[j]=myarray[j+1];
   }
   n--;
   for(i=0;i<n;i++){
    printf("%d ",myarray[i]);
   }

}