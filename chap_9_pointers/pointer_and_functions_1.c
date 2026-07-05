#include <stdio.h>

int changeValue(int *ptr);

int main() {

    int a = 32;

    printf("The value of a is %d\n",a);

    changeValue(&a);

    printf("The value of a is now %d\n",a);
    
    return 0;
}

int changeValue(int *ptr){
    // ptr is an address, so I need to dereference it.
    *ptr = 67; // value at ptr is 67 now

}