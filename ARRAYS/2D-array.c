/* #include<stdio.h>
int main(){
    int twod[3][4]={{23,66,34,67},
                    {19,71,95,81},
                   {13,45,27,63}
};
   // printf("%d\n",twod[0][0]);
   // printf("%d\n",twod[1][0]);
    for(int i=0;i<=2;i++){
        for(int j=0;j<=3;j++){
            printf("%d ",twod[i][j]);
            printf("[%d,%d] ",i,j);
        }
        printf("\n");
    }


} */
#include<stdio.h>
int main(){
    int twod[10][10],r,c;
    scanf("%d %d",&r,&c);
    for(int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            scanf("%d",&twod[i][j]);

        }
    }   
    printf("\n==========\n");
    for(int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            printf("%d ",twod[i][j]);
        }
        printf("\n");
    }
}