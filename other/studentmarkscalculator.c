#include<stdio.h>
int main(){
    float eng;
    float maths;
    float comp;

    printf("enter english marks:");
    scanf("%f",&eng);// & se agle input lete 
    printf("enter maths marks:");
    scanf("%f",&maths);
    printf("enter computer marks:");
    scanf("%f",&comp);
 
    {
        float total=eng+maths+comp;
        float avg;
        avg=total/3;
        printf("average is= %f",avg);
    }



}