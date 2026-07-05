#include <stdio.h>

int main(){
    int day;

    printf("Enter the day(1 or 2 or 3): ");
    scanf("%d",&day);
    
    switch (day){

        case 1:
        printf("Monday");
        break;

        case 2:
        printf("Tuesday");
        break;

        case 3:
        printf("Wednesday");
        break;

        default:
        printf("Invalid Day");
        break;

    }
    return 0;
}