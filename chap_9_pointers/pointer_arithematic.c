#include <stdio.h>

/*
When an integer pointer is incremented by 1, the address is not incremented by 1(not 
the next block of memory)
Because an integer is allocated 4 bytes(32 bits) of memory.
So, the memory is incremented by 4 (for integers).
So, in general, It will be incremented by the number of bytes its type takes.

When we add 1 to a pointer, it doesn't move by 1 byte, it rather moves by the size of the 
data type it points to.

*/

int main() {
    printf("\n");
    
    int arr[] = {10,20,30};
    int *p = arr; // same as &arr[0] - address of the first element of the array.

    printf("The first element of the array is %d\n", *p);
    p++;
    printf("The address of the second element of the array is %d\n", p);
    p++;
    printf("The third element of the array is %d\n", *p);
    p--;
    printf("The second element of the array is %d\n",*p);


    return 0;
}