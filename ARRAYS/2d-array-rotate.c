//important
#include<stdio.h>
int main(){
    int i,j,r,c,r1,r2,c1,c2,temp,total=0,k;
    scanf("%d %d",&r,&c);
    int first[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
total=r*c;
for(k=0;k<total;k++){
    r1=k/c;
    c1=k%c;
    r2=(total-1-k)/c;
    c2=(total-1-k)%c;
    printf("%d %d %d %d\n",r1,c1,r2,c2);//printing coordinates
    temp=first[r1][c1];
    first[r1][c1]=first[r2][c2];
    first[r2][c2]=temp;
}

for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        printf("%d ",&first[i][j]);
    }
    printf("\n");
}


}