#include <stdio.h>

int main() {
    int x = 10;
    int *p = &x; //store the address of x in p.

    /*
    Note: Since p is an integer pointer variable, it can only store address of integer
    */


    printf("Value of x = %d\n",x);
    printf("Address of x is '&x'.So &x = %p\n",&x); // %p is the format specifier for pointer, &x is the address of x.
    printf("p is the pointer to the address of x. So p = %p\n",p);
    printf("Value at address p is *p. So *p = %d\n",*p);
    return 0;
}