#include <stdio.h>

int main(){

    for (int i=1; i<= 10; i++){
        if (i==5){
            continue; // skip the rest of the code for this iteration 
                      // and move on to the next one
        }
        printf("%d\n",i);
    }

    printf("End of code..");


    return 0;
}