#include<stdio.h>
#include<string.h>
struct Address{
    char city[100];
    char state[100];
};
struct Dob
{
    int day;
    int month;
    int year;

};
struct StudentInfo{
    int id;
    struct Address address;
    char name[100];
    int rollNo;
    struct Dob dob;
};
int main(){
    struct StudentInfo student;
    student.id=505;
    strcpy(student.address.city,"mcleodganj");
    strcpy(student.address.state,"HP");
    strcpy(student.name,"lakshita");
    student.rollNo=505;
    student.dob.day=18;
    student.dob.month=4;
    student.dob.year=2007;
    printf("%d %10s %10s %10s %d %d %d %d",student.id,student.address.city,student.address.state,student.name,student.rollNo,student.dob.day,student.dob.month,student.dob.year);
}