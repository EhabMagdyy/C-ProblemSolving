#ifndef ARRAY_H
#define ARRAY_H

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int size;
    int capacity;
} Array_t;

typedef enum {
    OK = 0,
    ERR_NULL,
    ERR_EMPTY,
    ERR_FULL,
    ERR_OUT_OF_BOUNDS,
    NOT_FOUND,
    ERR_NOT_FREE_HEAP_SPACE
} Status_t;

Status_t Init(Array_t* arr);
Status_t display(Array_t* arr);
Status_t append(Array_t* arr, int value);
Status_t insert(Array_t* arr, int value, unsigned int index);
Status_t delete(Array_t* arr, unsigned int index);
Status_t search(Array_t* arr, int value, unsigned int* index);
Status_t get(Array_t* arr, int index, unsigned int* value);
Status_t set(Array_t* arr, int index, unsigned int value);
Status_t sort(Array_t* arr);
Status_t getSize(Array_t* arr, unsigned int* size);
Status_t getCapacity(Array_t* arr, unsigned int* capacity);
Status_t reverse(Array_t* arr);
Status_t rotate(Array_t* arr);
Status_t rotateK(Array_t* arr, unsigned int k);
Status_t sum(Array_t* arr, unsigned int* result);
Status_t merge(Array_t* arr, Array_t* arr2);
Status_t max(Array_t* arr, unsigned int* maxValue);
Status_t min(Array_t* arr, unsigned int* minValue);
Status_t shiftRight(Array_t* arr);
Status_t shiftRightK(Array_t* arr, unsigned int k);
Status_t shiftLeft(Array_t* arr);
Status_t shiftLeftK(Array_t* arr, unsigned int k);
Status_t circularShift(Array_t* arr);
Status_t avg(Array_t* arr, float* result);


#endif // ARRAY_H