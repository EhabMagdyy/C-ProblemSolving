#include "0_datatypes.h"
#include <stdio.h>

#define STACK_SIZE 5

typedef struct {
    int32_t stack[STACK_SIZE];
    int32_t top;
} Stack_t;

STD_ReturnType Stack_Init(Stack_t *stack){
    STD_ReturnType ret = STD_SUCCESS;
    if(stack == NULL){
        ret = STD_ERROR;
    } 
    else{
        stack->top = -1;
    }
    return ret;
}

STD_ReturnType Stack_IsFull(const Stack_t *stack){
    STD_ReturnType ret = STD_SUCCESS;
    if(stack == NULL){
        ret = STD_ERROR;
    }
    else{
        if(stack->top == STACK_SIZE - 1){
            printf("Stack is Full!\n");
            ret = STD_SUCCESS;
        }
        else{
            ret = STD_ERROR;
        }
    }
    return ret;
}

STD_ReturnType Stack_IsEmpty(const Stack_t *stack){
    STD_ReturnType ret = STD_SUCCESS;
    if(stack == NULL){
        ret = STD_ERROR;
    }
    else{
        if(stack->top == -1){
            printf("Stack is Empty!\n");
            ret = STD_SUCCESS;
        }
        else{
            ret = STD_ERROR;
        }
    }
    return ret;
}

STD_ReturnType Stack_Push(Stack_t *stack, int32_t value){
    STD_ReturnType ret = STD_SUCCESS;
    if(stack == NULL){
        ret = STD_ERROR;
    }
    else if(Stack_IsFull(stack) == STD_SUCCESS){
        ret = STD_ERROR;
    }
    else{
        (stack->top)++;
        stack->stack[stack->top] = value;
        printf("Pushed %d to stack.\n", value);
    }
    return ret;
}

STD_ReturnType Stack_Pop(Stack_t *stack, int32_t *value){
    STD_ReturnType ret = STD_SUCCESS;
    if(stack == NULL || value == NULL){
        ret = STD_ERROR;
    }
    else if(Stack_IsEmpty(stack) == STD_SUCCESS){
        printf("Stack Underflow!\n");
        ret = STD_ERROR;
    }
    else{
        *value = stack->stack[stack->top];
        (stack->top)--;
        printf("Popped %d from stack.\n", *value);
    }
    return ret;
}

STD_ReturnType Stack_Peek(const Stack_t *stack, int32_t *value){
    STD_ReturnType ret = STD_SUCCESS;
    if(stack == NULL || value == NULL){
        ret = STD_ERROR;
    }
    else if(Stack_IsEmpty(stack) == STD_SUCCESS){
        ret = STD_ERROR;
    }
    else{
        *value = stack->stack[stack->top];
    }
    return ret;
}

STD_ReturnType Stack_Display(const Stack_t *stack){
    STD_ReturnType ret = STD_SUCCESS;
    if(stack == NULL){
        ret = STD_ERROR;
    }
    else if(Stack_IsEmpty(stack) == STD_SUCCESS){
        ret = STD_ERROR;
    }
    else{
        printf("Stack elements: ");
        for(int32_t i = stack->top; i >= 0; i--){
            printf("%d ", stack->stack[i]);
        }
        printf("\n");
    }
    return ret;
}

int main(){
    Stack_t stk;
    Stack_Init(&stk);
    Stack_Push(&stk, 10);
    Stack_Push(&stk, 20);
    Stack_Push(&stk, 30);
    Stack_Display(&stk);
    int32_t value;
    Stack_Pop(&stk, &value);
    printf("Popped value: %d\n", value);
    Stack_Peek(&stk, &value);
    printf("Top value: %d\n", value);
    Stack_Display(&stk);

    return 0;
}