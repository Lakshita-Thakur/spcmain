#include<stdio.h>
int main(){
   char myname[100];
   int age;
   float salary;
   printf("enter your name:");
   scanf("%[^\n]",&myname);
   printf("enter your age:");
   scanf("%d",&age);
   printf("enter your salary:");
   scanf("%f",&salary);
   printf("employee name is %s  name is %d and salary is %f",myname,age,salary);
   return 0;  // iske baad program band hai, iske neeche read nhi hoga code
}



