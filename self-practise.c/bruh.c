#include <stdio.h>

int main() {
    int N, n, sum;
    
    // Read the number of test cases
   scanf("%d", &N);
       
    

    // Process each test case
    for(int i=N;i>=1;i--){
        scanf("%d", &n);
        sum = 0;

        // Extract and sum each digit
        while (n > 0) {
            sum += n % 10; // Add the last digit to sum
            n /= 10;       // Remove the last digit
        }

        // Print the result for the current test case
        printf("%d\n", sum);
    }

}