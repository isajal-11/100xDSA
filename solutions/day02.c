#include <stdio.h>

int deleteElement(int arr[], int *n, int element) {
    int pos = -1;
    for (int i = 0; i < *n; i++) {
        if (arr[i] == element) { pos = i; break; }
    }
    if (pos == -1) { printf("Element not found.\n"); return 0; }
    for (int i = pos; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
    return 1;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    printf("Original: "); printArray(arr, n);
    deleteElement(arr, &n, 30);
    printf("After delete: "); printArray(arr, n);
    return 0;
}
