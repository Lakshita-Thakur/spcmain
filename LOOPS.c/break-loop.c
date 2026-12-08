#include<stdio.h>
int main(){
    for(int i=1;i<=20;i++){
        if(i==13){
            continue; //break; break=program se bahar nikalna....continue means usko ignore krna
        }
        else{
            printf("%d\n",i);
        }
    }
}