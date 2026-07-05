// Sometimes we allocate memory using malloc or calloc, but later realize that 
// the memory size you chose was too small or too large.

// So, realloc function is used to resize a previously allocated memory block.

#include <stdio.h>
#include <stdlib.h>

int main() {

    int n = 3;
    int *ptr = (int *)malloc(n * sizeof(int));

    ptr = realloc(ptr, 10*sizeof(int));
    
    return 0;
}