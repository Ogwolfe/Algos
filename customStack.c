#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *stack; //Will act as the stack itself. Can use pointer arithmetic to go through the elements. Will be 
                //dynamically allocated in the initialization function.
    
    unsigned int size;
    int top;   //Offset into the stack that tracks the top element. Can use to check if at maxSize.
} CustomStack;


CustomStack* customStackCreate(int maxSize) {
    CustomStack *sp = malloc(sizeof(CustomStack));

    sp->stack = malloc(sizeof(int) * maxSize);  //do I need size_t conversion or is it implicit?

    sp->top = -1; //Empty stack
    sp->size = maxSize;
    return sp;
}

void customStackPush(CustomStack* obj, int x) {
    
    if(obj->top != -1 && obj->top >= obj->size - 1){
        printf("true\n");
        return;
    }

    
    
    //Increment top of stock to next empty slot
    obj->top += 1;
    
    //Get a temp pointer to the stack to preserve the main pointer to the start
    int *temp = obj->stack;

    //Offset the temp pointer by the amount 'top' to get to the empty spot at the top of the stack
    temp += obj->top;

    //Set that value equal to the provided value
    *temp = x;
}

int customStackPop(CustomStack* obj) {
    if(obj->top == -1) return -1;

    int *temp = obj->stack;
    temp += obj->top;   //Pointer arithmetic
    int val = *temp;
    obj->top -= 1;
    return val;
}

void customStackIncrement(CustomStack* obj, int k, int val) {
    int *tp = obj->stack;   //pointer to start of stack
    int i = 0;
    while(i < k && i <= obj->size - 1){
        *(tp + i) += val;
        i++;
    }
}

void customStackFree(CustomStack* obj) {
    free(obj->stack);
    free(obj);
}

int main(){

    CustomStack *myStack = customStackCreate(3);
    customStackPush(myStack, 5);
    customStackPush(myStack, 2);
    customStackPush(myStack, 1);
    int x = customStackPop(myStack);
    printf("%d\n", x);

    x = customStackPop(myStack);
    printf("%d\n", x);

    x = customStackPop(myStack);
    printf("%d\n", x);

    customStackFree(myStack);

    return 0;
}