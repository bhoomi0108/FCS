#include <stdio.h>
#include <stdlib.h>
int main() {
    int *arr; // a pointer stores memory address temporarily rather than numeric value
    // declare arr as a pointer
    int n = 5;
    arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
        printf("%d", arr[i]);
    }
    free(arr); // release memory
    return 0;}
