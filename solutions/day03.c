#include <stdio.h>

int linearSearch(int arr[], int n, int target, int *comparisons) {
    *comparisons = 0;
    for (int i = 0; i < n; i++) {
        (*comparisons)++;
        if (arr[i] == target) return i;
    }
    return -1;
}

int main() {
    int arr[] = {5, 3, 8, 1, 9, 2};
    int n = 6, comparisons;
    int index = linearSearch(arr, n, 9, &comparisons);
    if (index != -1)
        printf("Found at index %d after %d comparisons.\n", index, comparisons);
    else
        printf("Not found after %d comparisons.\n", comparisons);
    return 0;
}
