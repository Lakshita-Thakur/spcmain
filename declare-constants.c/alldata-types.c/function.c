#include<stdio.h>
int printname(){// use int or void
    printf("to print my name\n");

}
void printaddress(){
    printf("to print my address\n");

}
int main(){
    printname();//calling the function
    printf("this is main function \n");
   
    printaddress();
}