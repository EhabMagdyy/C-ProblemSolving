#include "array.h"

Status_t Init(Array_t* arr){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    arr->size = 0;
    arr->capacity = 10;

    arr->data = (int*)malloc(arr->capacity * sizeof(int));
    if(arr->data == NULL){
        status = ERR_NOT_FREE_HEAP_SPACE;
    }
    return status;
}

Status_t display(Array_t* arr){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        printf("Array Elements: ");
        for(unsigned int idx = 0 ; idx < arr->size ; idx++){
            printf("%d ", arr->data[idx]);
        }
        printf("\n");
    }
    return status;
}

Status_t append(Array_t* arr, int value){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size >= arr->capacity){
        status = ERR_FULL;
    }
    else{
        arr->data[arr->size] = value;
        arr->size++;
    }
    return status;
}

Status_t insert(Array_t* arr, int value, unsigned int index){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size >= arr->capacity){
        status = ERR_FULL;
    }
    else{
        if(index > arr->size){
            status = ERR_OUT_OF_BOUNDS;
        }
        else{
            for(unsigned int idx = arr->size ; idx > index ; idx--){
                arr->data[idx] = arr->data[idx - 1];
            }
            arr->data[index] = value;
            arr->size++;
        }
    }
    return status;
}

Status_t delete(Array_t* arr, unsigned int index){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        if(index >= arr->size){
            status = ERR_OUT_OF_BOUNDS;
        }
        else{
            for(unsigned int idx = index ; idx < arr->size - 1 ; idx++){
                arr->data[idx] = arr->data[idx + 1];
            }
            arr->size--;
        }
    }
    return status;
}

Status_t search(Array_t* arr, int value, unsigned int* index){
    Status_t status = OK;
    if(arr == NULL || index == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        unsigned int foundIndex = arr->size;
        for(unsigned int idx = 0 ; idx < arr->size ; idx++){
            if(arr->data[idx] == value){
                foundIndex = idx;
                break;
            }
        }
        if(foundIndex == arr->size){
            status = NOT_FOUND;
        }
        else{
            *index = foundIndex;
        }
    }
    return status;
}

Status_t get(Array_t* arr, int index, unsigned int* value){
    Status_t status = OK;
    if(arr == NULL || value == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else if(index >= arr->size){
        status = ERR_OUT_OF_BOUNDS;
    }
    else{
        *value = arr->data[index];
    }
    return status;
}

Status_t set(Array_t* arr, int index, unsigned int value){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else if(index >= arr->size){
        status = ERR_OUT_OF_BOUNDS;
    }
    else{
        arr->data[index] = value;
    }
    return status;
}

Status_t sort(Array_t* arr){
     Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        for(unsigned int i = 0 ; i < arr->size-1 ; i++){
            unsigned char isSorted = 0;
            for(unsigned int j = 0 ; j < arr->size - i - 1 ; j++){
                if(arr->data[j] > arr->data[j+1]){
                    arr->data[j] = arr->data[j] + arr->data[j+1];
                    arr->data[j+1] = arr->data[j] - arr->data[j+1];
                    arr->data[j] = arr->data[j] - arr->data[j+1];
                    isSorted = 1;
                }
            }
            if(isSorted == 0){
                break;
            }
        }
    }
    return status;
}

Status_t getSize(Array_t* arr, unsigned int* size){
    Status_t status = OK;
    if(arr == NULL || size == NULL){
        status = ERR_NULL;
    }
    else{
        *size = arr->size;
    }
    return status;
}

Status_t getCapacity(Array_t* arr, unsigned int* capacity){
    Status_t status = OK;
    if(arr == NULL || capacity == NULL){
        status = ERR_NULL;
    }
    else{
        *capacity = arr->capacity;
    }
    return status;
}

Status_t reverse(Array_t* arr){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        unsigned int left = 0;
        unsigned int right = arr->size - 1;
        while(left < right){
            arr->data[left] = arr->data[left] + arr->data[right];
            arr->data[right] = arr->data[left] - arr->data[right];
            arr->data[left] = arr->data[left] - arr->data[right];
            left++;
            right--;
        }
    }
    return status;
}

Status_t rotate(Array_t* arr){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        int firstElement = arr->data[0];
        for(unsigned int idx = 0 ; idx < arr->size - 1 ; idx++){
            arr->data[idx] = arr->data[idx + 1];
        }
        arr->data[arr->size - 1] = firstElement;
    }
    return status;
}

Status_t rotateK(Array_t* arr, unsigned int k){
    Status_t status = OK;

    if(arr == NULL){
        return ERR_NULL;
    }
    else if(arr->size == 0){
        return ERR_EMPTY;
    }
    else if(k >= arr->size){
        return ERR_OUT_OF_BOUNDS;
    }
    else{
        int* temp = (int*)malloc(k * sizeof(int));
        if(temp == NULL){
            status = ERR_NOT_FREE_HEAP_SPACE;
        }
        else{
            for(unsigned int i = 0; i < k; i++){
                temp[i] = arr->data[arr->size - k + i];
            }
            for(unsigned int idx = arr->size -1; idx > 0 ; idx--){
                if((signed int)idx - (signed int)k < 0){
                    arr->data[idx] = 0;
                }
                else{
                    arr->data[idx] = arr->data[idx - k];
                }
            }
            for(unsigned int i = 0; i < k; i++){
                arr->data[i] = temp[i];
            }
            free(temp);
        }
    }

    return status;
}

Status_t sum(Array_t* arr, unsigned int* result){
    Status_t status = OK;
    if(arr == NULL || result == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        unsigned int total = 0;
        for(unsigned int idx = 0 ; idx < arr->size ; idx++){
            total += arr->data[idx];
        }
        *result = total;
    }
    return status;
}

Status_t merge(Array_t* arr, Array_t* arr2){
    Status_t status = OK;
    if(arr == NULL || arr2 == NULL){
        status = ERR_NULL;
    }
    else if(arr->size + arr2->size > arr->capacity){
        status = ERR_FULL;
    }
    else{
        for(unsigned int idx = 0 ; idx < arr2->size ; idx++){
            arr->data[arr->size + idx] = arr2->data[idx];
        }
        arr->size += arr2->size;
    }
    return status;
}

Status_t max(Array_t* arr, unsigned int* max){
    Status_t status = OK;
    if(arr == NULL || max == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        int maxVal = arr->data[0];
        for(unsigned int idx = 1 ; idx < arr->size ; idx++){
            if(arr->data[idx] > maxVal){
                maxVal = arr->data[idx];
            }
        }
        *max = maxVal;
    }
    return status;
}

Status_t min(Array_t* arr, unsigned int* min){
    Status_t status = OK;
    if(arr == NULL || min == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        int minVal = arr->data[0];
        for(unsigned int idx = 1 ; idx < arr->size ; idx++){
            if(arr->data[idx] < minVal){
                minVal = arr->data[idx];
            }
        }
        *min = minVal;
    }
    return status;
}

Status_t shiftRight(Array_t* arr){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        for(unsigned int idx = arr->size ; idx > 0 ; idx--){
            arr->data[idx] = arr->data[idx - 1];
        }
        arr->data[0] = 0;
        arr->size++;
    }
    return status;
}

Status_t shiftRightK(Array_t* arr, unsigned int k){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else if(k >= arr->size){
        status = ERR_OUT_OF_BOUNDS;
    }
    else{
        for(unsigned int idx = arr->size -1; idx > 0 ; idx--){
            if((signed int)idx - (signed int)k < 0){
                arr->data[idx] = 0;
            }
            else{
                arr->data[idx] = arr->data[idx - k];
            }
        }
        arr->data[0] = 0;
    }
    return status;
}

Status_t shiftLeft(Array_t* arr){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else{
        for(unsigned int idx = 0 ; idx < arr->size - 1 ; idx++){
            arr->data[idx] = arr->data[idx + 1];
        }
        arr->data[arr->size - 1] = 0;
        arr->size--;
    }
    return status;
}

Status_t shiftLeftK(Array_t* arr, unsigned int k){
    Status_t status = OK;
    if(arr == NULL){
        status = ERR_NULL;
    }
    else if(arr->size == 0){
        status = ERR_EMPTY;
    }
    else if(k >= arr->size){
        status = ERR_OUT_OF_BOUNDS;
    }
    else{
        for(unsigned int idx = 0 ; idx < arr->size-1 ; idx++){
            if((signed int)idx + (signed int)k > (signed int)(arr->size -1)){
                arr->data[idx] = 0;
            }
            else{
                arr->data[idx] = arr->data[idx + k];
            }
        }
        arr->data[arr->size - 1] = 0;
    }
    return status;
}

Status_t circularShift(Array_t* arr){   
    return rotate(arr);
}

Status_t avg(Array_t* arr, float* result){
    Status_t status = OK;
    if(arr == NULL || result == NULL){
        status = ERR_NULL;
    }
    else{
        if(arr->size == 0){
            status = ERR_EMPTY;
        }
        else{
            unsigned int total = 0;
            for(unsigned int idx = 0 ; idx < arr->size ; idx++){
                total += arr->data[idx];
            }
            *result = (float)total / arr->size;
        }
    }
    return status;
}
