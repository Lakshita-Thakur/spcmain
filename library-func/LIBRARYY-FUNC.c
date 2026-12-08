#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<time.h>
int main (){
int x=-25; 
char myword[]="my class";
char destinantionword[10];
float a=7.3;
char mychar='9';
strcpy(destinantionword,myword);
time_t mytime;
printf("the original vale is %d\n",x);
printf("the abs will be used to make it positive %d\n",abs(x));
printf("the length of word is %d\n",strlen(myword));
printf("destinantion word is %s\n",destinantionword);
printf("ceil func %.0f\n",ceil(a));
printf("floor func %.0f\n",floor(a));

(isalpha(mychar))?printf("yes its alphabet\n"):printf("not an alphabet\n");
time(&mytime);
printf("%s\n",ctime(&mytime));
return 0;

}
