#include<stdio.h>
#include<string.h>
struct studentRecord{
    int rollNo;
    float marks;
};
int main(){
    int n,i;
    scanf("%d",&n);
    struct studentRecord s1;
    
    for(i=0;i<n;i++){
   scanf("%d",&s1[0].rollNo);
   scanf("%f",&s1[0].marks);
}
for(i=0;i<n;i++){
    printf("%d",s1[0].rollNo);
    printf("%f",s1[0].marks);
}
}