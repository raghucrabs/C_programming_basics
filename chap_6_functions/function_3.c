#include <stdio.h>

int sum(int a, int b); // function declaration

int main() {

    int result = sum(11,12);
    printf("Sum: %d",result);
    
    return 0;
}

// function definition

int sum(int a, int b){
    return a+b;
}