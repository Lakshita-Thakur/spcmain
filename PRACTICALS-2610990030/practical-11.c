#include<stdio.h>
int main()
{
int n, i = 1, sum = 0;
printf("Enter the value of n: ");
scanf("%d", &n);
while(i <= n)
{
i++;
sum = sum + i;
}

printf("Sum of first %d natural numbers = %d", n, sum);
return 0;}