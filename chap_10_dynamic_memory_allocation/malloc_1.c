#include <stdio.h>
#include <stdlib.h>

int main() {

    int *ptr;
    int n;
    printf("Enter the number of integers: \n");
    scanf("%d",&n);

    // ptr = malloc(n*4) 
    
    // malloc takes the number of bytes. Each integer is 4 bytes. So n integers 
                    // n *4 bytes

    /* But the bytes depend on the OS architecture. some allocate 2 bytes for integers, some 6 bytes etc..
    
    So, we use sizeof(int) to generalize the number of bytes

    */

    // ptr = malloc(n * sizeof(int)) 

    // But we need to typecast this ptr to integer 


    ptr = (int*)malloc(n * sizeof(int));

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