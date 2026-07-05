#include <stdio.h>
#include <string.h>

struct Student{
    int roll;
    float marks;
    char name[30];
};

int main(){

    struct Student s1,s2,s3;
    struct Student *s1ptr;
    struct Student *s2ptr, *s3ptr;

    s1ptr = &s1;
    s2ptr = &s2;
    s3ptr = &s3;

    (*s1ptr).roll = 1001; // same as s1.roll = 1001
    (*s1ptr).marks = 87.78;
    strcpy((*s1ptr).name, "Raghu");

    // Instead of the above 3 lines, we could use the -> operator

    s1ptr->roll =1001;
    s1ptr->marks = 87.78;
    // Writing s1ptr->roll is same as (*s1ptr).roll


    return 0;
}