/*
- Structures are user-defined data types that allow grouping variables
of different types under one name. 
- They are used to represent a record
*/

#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    float marks;
    char name[20];

};


int main(){

    // int marks[30];
    // char name[30] [10];
    // float marks[30];

    struct  Student raghu;
    raghu.roll = 77;
    raghu.marks = 99.8;
    strcpy(raghu.name,"Raghu");

    printf("%d %f %s", raghu.roll, raghu.marks,raghu.name);

    return 0;


}