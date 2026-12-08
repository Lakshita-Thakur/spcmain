#include<stdio.h>
int main(){
    int i,j,sp,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++){//UPPER HALF
    for(j=1;j<=i;j++){//RIGHT STARS
        printf("*");
    }
    for(sp=1;sp<=2*(n-i);sp++){//SPACE
        printf(" ");
    }
    for(j=1;j<=i;j++){//LEFT STARS
        printf("*");
    }
    printf("\n");//NEW LINE LOWER HALF
    }
    for(i=n;i>=1;i--){//LOWER HALF
        for(j=1;j<=i;j++){//RIGHT STARS
            printf("*");
        }
        for(sp=1;sp<=2*(n-i);sp++){//SPACE
            printf(" ");
        }
        for(j=1;j<=i;j++){//LEFT STARS
            printf("*");
        }
        printf("\n");//KILL ME
    }
    
}