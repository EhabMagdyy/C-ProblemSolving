#include "Array/array.h"

int main(){
    Array_t arr;
    if(OK != Init(&arr)){
        printf("Memory allocation failed\n");
        return -1;
    }
    unsigned int op;

    printf("Append Status: %d\n", append(&arr, 5));
    printf("Append Status: %d\n", append(&arr, 10));
    printf("Insert Status: %d\n", insert(&arr, 7, 1));
    printf("Display Status: %d\n", display(&arr));
    printf("Insert Status: %d\n", insert(&arr, 3, 0));
    printf("Display Status: %d\n", display(&arr));
    printf("Delete Status: %d\n", delete(&arr, 2));
    printf("Display Status: %d\n", display(&arr));
    printf("Delete Status: %d\n", delete(&arr, 0));
    printf("Display Status: %d\n", display(&arr));
    if(printf("Search Status: %d\n", search(&arr, 10, &op))){
        printf("Value 10 at index: %d\n", op);
    }

    if(printf("Get Status: %d\n", get(&arr, 0, &op))){
        printf("Value at index 0: %d\n", op);
    }
    printf("Set Status: %d\n", set(&arr, 0, 30));
    printf("Display Status: %d\n", display(&arr));
    printf("Append Status: %d\n", append(&arr, 2));
    printf("Display Status: %d\n", display(&arr));
    printf("Sort Status: %d\n", sort(&arr));
    printf("Display Status: %d\n", display(&arr));
    printf("Append Status: %d\n", append(&arr, 6));
    printf("Append Status: %d\n", append(&arr, 40));
    printf("Display Status: %d\n", display(&arr));

    printf("Display Status: %d\n", sum(&arr, &op));
    printf("Sum of elements: %d\n", op);
    printf("Get Size Status: %d\n", getSize(&arr, &op));
    printf("Size of array: %d\n", op);
    printf("Get Capacity Status: %d\n", getCapacity(&arr, &op));
    printf("Capacity of array: %d\n", op);
    printf("Reverse Status: %d\n", reverse(&arr));
    printf("Display Status: %d\n", display(&arr));
    printf("Rotate Status: %d\n", rotate(&arr));
    printf("Display Status: %d\n", display(&arr));
    printf("Max Status: %d\n", max(&arr, &op));
    printf("Max Value: %d\n", op);
    printf("Min Status: %d\n", min(&arr, &op));
    printf("Min Value: %d\n", op);
    printf("Rotate Status: %d\n", rotate(&arr));
    printf("Display Status: %d\n", display(&arr));
    printf("Shift Right Status: %d\n", shiftRight(&arr));
    printf("Display Status: %d\n", display(&arr));
    printf("Shift Left Status: %d\n", shiftLeft(&arr));
    printf("Display Status: %d\n", display(&arr));
    printf("Circular Shift Status: %d\n", circularShift(&arr));
    printf("Display Status: %d\n", display(&arr));
    // merge
    Array_t arr2;
    if(OK != Init(&arr2)){
        printf("Memory allocation failed\n");
        return -1;
    }
    printf("Append Status: %d\n", append(&arr2, 100));
    printf("Append Status: %d\n", append(&arr2, 200));
    printf("Append Status: %d\n", append(&arr2, 300));
    printf("Display arr2 Status: %d\n", display(&arr2));
    printf("Merge Status: %d\n", merge(&arr, &arr2));
    printf("Display Merged array Status: %d\n", display(&arr));
    float avgResult;
    if(printf("Avg Status: %d\n", avg(&arr, &avgResult))){
        printf("Average Value: %.2f\n", avgResult);
    }

    return 0;
}