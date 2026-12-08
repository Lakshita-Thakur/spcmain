#include<stdio.h>
int main(){
    int i,length=0,sum=0;
    int myarray={2,4,5,67,45,33,90};
    length=sizeof(myarray);
    for( i=0;i<length;i++){
        sum=sum+myarray[i];

    }
    printf("%d",sum);
}