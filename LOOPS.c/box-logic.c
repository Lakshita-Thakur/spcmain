#include<stdio.h>
int main(){
    int i,j;
/*for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){   //PRINTS A BOX
            printf("* ");
        }printf("\n");
}*/
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(i==1||j==2||i==5||j==5){      //PRINTS D
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}

