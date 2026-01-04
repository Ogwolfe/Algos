#include <stdio.h>
#include <stdlib.h>

void insertion_sort(int *restrict nums, int size){

    if(size <= 1) return;

    for(int i = 1; i < size; i++){
        int key = nums[i];
        int j = i - 1;
        while(j >= 0 && nums[j] > key){
            nums[j+1] = nums[j];
            j--;
        }
        nums[j+1] = key;
    }
}

int main(void){
    int vals[14] = {5, 7, 3, 5, 20, 6, 7, 8, 9, 1, 2, 3, 50, 48};
    for(int i = 0; i < 14; i++){
        printf("%d, ", vals[i]);
    }
    printf("\n");

    insertion_sort(vals, 14);
    for(int i = 0; i < 14; i++){
        printf("%d, ", vals[i]);
    }

    printf("\n");
    exit(0);
}