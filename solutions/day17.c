#include <stdio.h>

void findMaxMin(int arr[], int n, int *maxEl, int *minEl) {
    *maxEl = *minEl = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > *maxEl) *maxEl = arr[i];
        if (arr[i] < *minEl) *minEl = arr[i];
    }
}

int main() {
    int arr[] = {3, 1, 7, 2, 9, 4, 6};
    int n = 7, maxEl, minEl;
    findMaxMin(arr, n, &maxEl, &minEl);
    printf("Max: %d, Min: %d\n", maxEl, minEl);
    return 0;
}
