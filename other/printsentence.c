#include<stdio.h>
int main(){
    char myword[100];//bracket mein no. of words
    printf("enter your name:");
    scanf("%s",&myword);// %s shows only first word
    printf("complete word is %s",myword);
}