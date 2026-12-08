#include<stdio.h>
int main(){
int first[10][10],i,j,n,primary=0,secondary=0,total=0;
scanf("%d",&n);
for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        scanf("%d",&first[i][j]);
    }
}
for(i=0;i<n;i++){
    primary+=first[i][i];//00-11-22 primar
    secondary+=first[i][n-1-i];//dafoq
}
printf("primary diagonal sum=%d\n",primary);
printf("secondary diagonal sum=%d\n",secondary);
total=primary+secondary;
if(n%2!=0){
total-=first[n/2][n/2];
}
printf("total diagonal sum=%d\n",total);
}