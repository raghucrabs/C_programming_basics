#include <stdio.h>

void printArray(int arr[], int size){
    arr[0]= 455;
    for (int i = 0 ; i < size; i++){
        printf("%d\n", arr[i]);
    }
    
}

int main(){

    int arr[] = {234, 767, 989, 887,778, 878};
    printf("Passing array to function: \n");
    printArray(arr, 6);
    return 0;

}

// You could see that the element of 1st element of the array is changed
// Because the array is passed as "Call by Reference"