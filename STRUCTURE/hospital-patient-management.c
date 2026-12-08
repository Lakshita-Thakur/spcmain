#include<stdio.h>
#include<string.h>
struct Address{
    char city[100];
    char state[100];
};
struct Medical
{
    char disease[100];
    int consultationfee;

};
struct PatientManagement{
    int id;
    char name[100];
    int age;
    struct Address address;
    struct Medical medical;
};
int main(){
int n,cf,i;
scanf("%d",&n);
struct PatientManagement pm[n];
for(int i=0;i<n;i++){
    scanf("%d %s %d %S %s %s %d",&pm[i].id,&pm[i].name,&pm[i].age,&pm[i].address.city,&pm[i].address.state,&pm[i].medical.disease,&pm[i].medical.consultationfee);
}
scanf("%d",&cf);
for(i=0;i<n;i++){

if(cf>pm[i].medical.consultationfee){
    printf("%d %20s %d %20s %20s %20s %d",pm[i].id,pm[i].name,pm[i].age,pm[i].address.city,pm[i].address.state,pm[i].medical.disease,pm[i].medical.consultationfee);
}

}







}