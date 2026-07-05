#include <stdio.h>

int main() {

    int a = 0;
    int *ptr = NULL; // Null pointer points to nothing
    if (ptr == NULL){
        printf("Hello\n");
    }

    void *ptr2; // This pointer is ready to store address of any data type.


    float b = 4.13;
    ptr2 = &b;
    printf("The value at ptr2 is %f\n", *((float*)ptr2) );
    
    return 0;
}

// Dangling pointer is a pointer that points to a memory location which is no longer valid

// Wild pointer is a pointer which hasn't been assigned a value yet.

// Void pointer is a pointer which can hold any data type.
