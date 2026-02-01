#include <stdio.h>

void insertElement(int arr[], int *n, int element, int position) {
    for (int i = *n; i > position; i--)
        arr[i] = arr[i - 1];
    arr[position] = element;
    (*n)++;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[20] = {1, 2, 3, 4, 5};
    int n = 5;
    printf("Original: "); printArray(arr, n);
    insertElement(arr, &n, 99, 2);
    printf("After insert: "); printArray(arr, n);
    return 0;
}
