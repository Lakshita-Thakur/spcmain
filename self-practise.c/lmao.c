#include <stdio.h>

int main() {
    int N, n,sum;
    sum=0;
    
    // Read the number of test cases
    scanf("%d", &N);
      for(int i=N;i>=1;i--){
     scanf("%d", &n);
    
     sum=sum+n;
      }
      printf("%d",sum);
        }