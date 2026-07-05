#include <stdio.h>

int main(){
    int a = 3, b = 6;
    int temp;
    printf("Before swap: a = %d, b = %d \n", a,b);

    //Logic to Swap a and b
    temp = a;
    a = b;
    b = temp;

    printf("After Swap: a = %d, b = %d \n", a,b);
    return 0;



}