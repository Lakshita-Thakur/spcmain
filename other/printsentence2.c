#include<stdio.h>
int main(){
    char myword[100];//bracket mein no. of words
    printf("enter your name:");
    scanf("%2[^\n]",&myword);//carrot is from regular expressions,2 means only 2 letters will be shown
    printf("complete word is %s",myword);
}