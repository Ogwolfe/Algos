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
    for(int i = 0; i < 3; i++){
        printf("%d ", i);
    }

    printf("\n");
    exit(0);
}