#include <stdio.h>
#include <string.h>



struct Address
{
    int pincode;
    char city[30];   /* data */
};

struct Student
{
    char name[30];
    struct Address addr;
    
};

void printStudent(struct Student);


int main() {
    printf("Nested Structures: \n");
    struct Student std;
    strcpy(std.name, "Raghu");
    std.addr.pincode = 314944;
    strcpy(std.addr.city, "Vrindavan");
    printStudent(std);
    
    
    return 0;
}

void printStudent(struct Student std){
    printf("The name of the student is: %s\n", std.name);
    printf("The pin of the student is: %d\n", std.addr.pincode);
    printf("The city of the student is: %s\n", std.addr.city);
    printf("The name of the student is: %s\n", std.name);

}