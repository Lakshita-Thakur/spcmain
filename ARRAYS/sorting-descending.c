#include<stdio.h>
int main(){//use temp variable when swapping temp=1; 1=2; 2=temp;
int temp,i,j;
int myarray[]={21,34,52,57,11,64};
int length=sizeof(myarray)/sizeof(myarray[0]);
for(i=0;i<length;i++)
{
printf("%d ",myarray[i]);
}
printf("\n==========\n");
for( i=0;i<length;i++){
    for( j=0;j<length;j++){
        if(myarray[i]>myarray[j]){
            temp=myarray[i];
            myarray[i]=myarray[j];
            myarray[j]=temp;
        }

    }
}
for(i=0;i<length;i++){
    printf("%d ",myarray[i]);
}
}