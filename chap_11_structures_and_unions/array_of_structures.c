#include <stdio.h>
#include <string.h>

struct Student{
    int roll;
    char name[30];
    float marks;
};

int main(){

    printf("Array of Strutures: \n");

    struct Student class1[90];
    
    class1[0].roll = 1;
    class1[0].marks = 98.5;
    strcpy(class1[0].name, "Raghu");

    class1[1].roll = 2;
    class1[1].marks = 99.8;
    strcpy(class1[1].name, "Harsha");

    printf("The first student is %s ,his roll number is %d and his marks are %.1f\n", class1[0].name,class1[0].roll, class1[0].marks);

    printf("The second student is %s ,his roll number is %d and his marks are %.1f\n", class1[1].name,class1[1].roll, class1[1].marks);

    return 0;
}