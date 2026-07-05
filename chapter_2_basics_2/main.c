#include <stdio.h> // Preporcesser 

int main(){
    int age = 20;
    float height = 5.9;
    double pi = 3.141592; // more precision than float
    char grade = 'A';
    
    
    printf("Age: %d\n", age); // format specifier for digits
    printf("Height: %.1f\n",height); // format specifier for float
    printf("Value of pi: %1f\n",pi); // format specifier for double
    printf("Grade: %c\n", grade); // format specifier for characters

    return 0;
}

// WHat is floating point precision error?