#include<stdio.h>
int main(){
int first[10][10],i,j,r,c,zero=0,total=0;
scanf("%d %d",&r,&c);
total=r*c;
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&first[i][j]);
        if(first[i][j]==0)
            zero++;
        
    }
}
printf("Zeros=%d\n",zero);
printf("Total elements=%d\n",total);
if(zero>(total)/2)
    printf("Sparse Matrix");
    else 
    printf("Not Sparse");
}