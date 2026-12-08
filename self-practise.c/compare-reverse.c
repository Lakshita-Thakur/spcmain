#include <stdio.h>

int main() {
    int N, n;
    
    // Read the number of test cases
    scanf("%d", &N);
        
    

   for(int i=N;i>=1;i--){
        scanf("%d", &n);
        
        int original = n; // Preserve the original number
        int rev = 0;

        // Reverse the digits of n
        while (n > 0) {
            rev = rev * 10 + (n % 10);
            n /= 10;
        }

        // Compare reversed number with original
        if (rev == original) {
            printf("Equal\n");
        } else {
            printf("Not Equal\n");
        }
    }

    return 0;
}