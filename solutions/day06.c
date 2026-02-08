#include <stdio.h>

int removeDuplicates(int arr[], int n) {
    if (n == 0) return 0;
    int k = 1;
    for (int i = 1; i < n; i++)
        if (arr[i] != arr[i - 1]) arr[k++] = arr[i];
    return k;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {1, 1, 2, 3, 3, 4, 5, 5, 5};
    int n = 9;
    int newLen = removeDuplicates(arr, n);
    printf("After removing duplicates: "); printArray(arr, newLen);
    return 0;
}
