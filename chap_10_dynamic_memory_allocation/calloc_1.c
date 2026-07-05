#include <stdio.h>
#include <stdlib.h>

int main() {

    int *ptr;
    int n;
    printf("Enter the number of integers: \n");
    scanf("%d",&n);


    ptr = (int*)calloc(n, sizeof(int));

    // calloc initializes the meory to 0.
    // Difference between malloc and calloc- calloc takes 2 arguemnts- number of elements and size of datattype

    // It fills all the memory blocks with zero.




    if (ptr == NULL){
        printf("Memory Allocation Failed\n");
        return 1;
    }

    for (int i=0; i<n; i++){
        scanf("%d", &ptr[i]);
    }

    for (int i=0; i<n; i++){
        printf("%d ",ptr[i]);
    }
    free(ptr); // release the memory
    ptr = NULL; // avoid dangling pointer
    

    printf("\n");
    
    return 0;
}