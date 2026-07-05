#include <stdio.h>

int main(){

    for (int i=1; i<= 10; i++){
        if (i==5){
            break; // exit the loop right now
        }
        printf("%d\n",i);
    }

    printf("End of code..");


    return 0;
}