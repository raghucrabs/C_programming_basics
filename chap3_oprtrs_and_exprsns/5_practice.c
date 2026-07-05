#include <stdio.h>

int main(){
    int a=5, b=2;
    float result;

    result = (float)a/b; // cast a to float before division

    printf("Result: %.2f\n",result);

    return 0;
}

/*Without type-casting, 5/2 would result in 2 (integer division).
By converting a to float, we get a precise result*/