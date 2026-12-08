#include<stdio.h>
int main(){
    /* how to print an array- printf("%d",a[4]); WHERE 4 IS THE INDEX*/

    //int myarray[5];
int myarray[]={34,67,56,8,1};
printf("%d\n",myarray[4]);// will print 1
printf("%d\n",myarray[2]);// will print 2nd index element i.e. 56
for(int i=0;i<6;i++){
    printf("%d\n",myarray[i]);
}
printf("\n");

int length=sizeof(myarray)/sizeof(myarray[0]);// #WHATDATMEAN
printf("%d",length);
}

