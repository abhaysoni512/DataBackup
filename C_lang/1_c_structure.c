#include <stdio.h>
#include <stdlib.h>

struct Student
{
    char name[2];
    int age;
    long c;
    
};

typedef union Student_Union
{
    char name[2];
    int age;
    long c;
}student_u;


typedef struct Student student;
void printStrcut(student *s){
    printf("Student details :\n age :\t%d \n name : %s\n",s->age,s->name);
}

int main(){
    struct Student demo = {.age = 11, .name = "Ab"};
    printStrcut(&demo);
    printf("---------------\n sizeof(student ) = %ld\n",sizeof(student));
    printf("Address of demo.name : %p\n",&demo.name);
    printf("Address of demo.age : %p\n",&demo.age);
    printf("Address of demo.c : %p\n",&demo.c);

    student_u su;
    printf("---------------\n sizeof(student_u ) = %ld\n",sizeof(student_u));
    printf("Address of su.name : %p\n",&su.name);
    printf("Address of su.age : %p\n",&su.age);
    printf("Address of su.c : %p\n",&su.c);
    
    return 0;
    
}
