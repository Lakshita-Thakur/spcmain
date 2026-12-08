#include<stdio.h>
int main(){
    int scope=4;
    switch(scope){
        case 1:
        printf("login");
        break;

      case 2:
        printf("registration");
        break;

        case 3:
        printf("dash board");
        break;

        case 4:
        printf("logout");
        break;

        default:
        printf(" print between 1 to 4");
        break;

    }
}