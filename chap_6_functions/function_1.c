#include <stdio.h>


void greet(){
    printf("Hello Good Morning!\n");
    printf("Thank you!\n");
}

// void tells the compiler that this functions does not return anything.

int main() {
    greet();
    greet();
    greet();
    
    return 0;
}