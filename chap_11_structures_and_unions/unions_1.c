// Unions are similar to structures but share the same memory location for all
// members. Only one member can hold a value at a time.


#include <stdio.h>
#include <string.h>

union Student{

    int roll;
    float marks;
    char name[20];
};

struct Student2{
    int roll;
    float marks;
    char name[20];


};


// In a union, roll, marks, name all share the same memory. We cannot use all of them at the same time.

int main() {

    union Student s1;
    s1.roll = 87;
    printf("Roll: %d\n", s1.roll);


    s1.marks = 88.77;
    printf("Marks: %.2f\n", s1.marks);

    strcpy(s1.name,"Raghu");
    printf("Name: %s\n", s1.name);

    // If you try to access all of them at once, it will throw garbage values

    printf("Roll: %d\n", s1.roll);
    printf("Marks: %.2f\n", s1.marks);
    printf("Name: %s\n", s1.name);

    printf("Size of Student: %d\n", sizeof(union Student)); // it takes the maximum size of all the member data points
    printf("Size of Studen2t: %d\n", sizeof(struct Student2)); // 4 bytes for int, 4 bytes for float and 20 bytes for string

    
    


    printf("\n");
    
    return 0;
}