#include<stdio.h>
#include<string.h>
struct studentRecord
{
    int rollNo;
    float marks;
    char name[50];
};
int main(){
    struct studentRecord s1;
    s1.marks=45.67;
    s1.rollNo=30;
   strcpy(s1.name,"Lakshita");
   printf("%d\n",s1.rollNo);
   printf("%f\n",s1.marks);
   printf("%s\n",s1.name);
}