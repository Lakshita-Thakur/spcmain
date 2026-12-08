#include<stdio.h>
int main(){
    char myword[100];//bracket mein no. of words
    printf("enter your name:");
   // scanf("%[^\n]",&myword);//carrot is from regular expressions,2 means only 2 letters will be shown
    fgets(myword,sizeof(myword),stdin);//3 parameters-variable,size of variable,standard input
    printf("complete word is %s",myword);
}
//fgets mein sara print hoga,also fget and scanf dont go together