#include<stdio.h>
int main(){
int myarray={1,4,5,8,3};
int length=sizeof(myarray)/sizeof(myarray[0]);
int max=myarray[0];
for(int i=0;i<length;i++){
    if(max<myarray[i]){
        max=myarray[i];
    }
}
printf("%d",max);

    
}