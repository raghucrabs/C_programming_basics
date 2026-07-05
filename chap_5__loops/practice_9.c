#include <stdio.h>


int main(){

    int a;   

    while (1){
        printf("Enter number: ");
        scanf("%d",&a);

        if (a<0){
            printf("Loop terminated");
            break;

        }

    }

    return 0;
}