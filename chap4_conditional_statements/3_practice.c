#include <stdint.h>

int main(){
    int age;
    char citizen = 'Y';

    printf("Enter the age: ");
    scanf("%d",&age);

    if (age>18){
        if (citizen == 'Y'){
            printf("You are eligible to vote.\n");
            }
        else {
            printf("You are not a citizen, so you cannot vote.\n");
        }
    } else {
        printf("You are not old enough to vote.\n");
    }
}