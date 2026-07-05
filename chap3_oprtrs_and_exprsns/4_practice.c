#include <stdio.h>

int main(){
    int a = 5;

    printf("Original a: %d\n", a);
    printf("Post-increment: %d\n", a++);
    printf("After post-increment: %d\n", a);

    a=5; // reset a

    printf("Pre-increment: %d\n", ++a);
    printf("After pre-increment: %d\n", a);


    return 0;
}