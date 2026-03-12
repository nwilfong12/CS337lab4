#include "hi.h"
#include <stdlib.h>
int main() {
    int size1, size2;
    // TODO: Ask the user to enter size1 and size2, then read and store the input values.
    printf("\nEnter the size of the first array: ");
    scanf("%d", &size1);
    // Create the first array using createArrayWithMalloc
    int *arr1 = createArrayWithMalloc(size1);

    printf("Enter the size of the second array: ");
    scanf("%d", &size2);
    // Create the second array using createArrayWithCalloc
    int *arr2 = createArrayWithCalloc(size2);

    // Concatenate the arrays using concatenateArrays
    int *ptr = concatenateArrays(arr1, size1, arr2, size2);

    // TODO: Print the contents of the concatenated array that ptr is pointing to
    printf("\nConcatenated array:\n");
    for (int i = 0; i < size1 + size2; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");
    // TODO: Free the memory allocated for all three arrays. The first one is done for you.
    free(arr1);
    free(arr2);
    free(ptr);
    return 0;
}
