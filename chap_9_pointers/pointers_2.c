#include <stdio.h>

int main(){

    int x = 10;

    int *p = &x;

    int **q = &p;

    printf("The value of x is: %d\n", x);
    printf("The address of x is: %d\n", &x);
    printf("The value of p which is storing the address of x is:  %d\n", p);
    printf("The address of p is:  %d\n", &p);
    printf("The value of q which is storing the address of p is:  %d\n", q);
    printf("The address of q is:  %d\n", &q);


    return 0;
}