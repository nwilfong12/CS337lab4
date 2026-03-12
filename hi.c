#include <stdio.h>
#include <stdlib.h>
#include "hi.h"
int* createArrayWithMalloc(int size) {
    int *arr3 = malloc(size * sizeof(int));
    if (arr3 == NULL) {
        printf("Memory allocation failed\n");
        exit(1);   
    }
    printf("Enter elements: ");
    for(int i = 0; i < size;i++){
        scanf("%d", &arr3[i]);
    }
    return arr3;
}
int* createArrayWithCalloc(int size){
    int *arr4 = calloc(size, sizeof(int));
    if (arr4 == NULL) {
        printf("Memory allocation failed\n");
        exit(1);   
    }
    printf("Enter elements: ");
    for(int i = 0; i < size;i++){
        scanf("%d", &arr4[i]);
    }
    return arr4;
}
int* concatenateArrays(int* arr1, int size1, int* arr2, int size2) {

    // TODO: Calculate the total size of the concatenated array
    int total = size1+ size2;

    // TODO: Allocate memory for the concatenated array and check for NULL
    int *concatenatedArray = malloc(total * sizeof(int));
    if (concatenatedArray == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    // TODO: Copy elements from arr1 to concatenatedArray using a loop from 0 to size1
    for(int i = 0; i < size1; i++){
        concatenatedArray[i] = arr1[i];
    }

    // TODO: Copy elements from arr2 to concatenatedArray using another loop. From which index does this loop start?
    for(int i = 0; i < size2; i++){
        concatenatedArray[size1 + i] = arr2[i];
    }

    return concatenatedArray;

}
void freeSpace(int *arr) {
    free(arr);
}
