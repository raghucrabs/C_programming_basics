#include <stdio.h>

// typedef stands for type definition and it allows us to create an alias 
// or nickname for an existing data type.


typedef struct Student
{
    int roll;
    float marks;
    char name[20];
} myStudent;

int main() {
    myStudent s1; // Renaming the structures as per our wish
    struct Student s2; // Both are valid

    printf("Typedef in C: \n");
    
    return 0;
}