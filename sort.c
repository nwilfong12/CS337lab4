#include "sort.h"

void swap(int *a, int *b) {
    // TODO: Use a temporary variable to perform the swap
    int c = *a;
    *a = *b;
    *b = c;
}

void bubble_sort(int *arr) {
    // TODO: Implement the bubble sort algorithm using two loops.
    // Use the constant SIZE to determine the number of elements.
    // Remember: You can access elements of *arr like a regular array: arr[i]
    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

void print_array(int *arr) {
    // TODO: display all array elements separated by a space
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
}
