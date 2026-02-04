#include <stdio.h>

void reverseArray(int arr[], int n) {
    int left = 0, right = n - 1, temp;
    while (left < right) {
        temp = arr[left]; arr[left] = arr[right]; arr[right] = temp;
        left++; right--;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    printf("Original: "); printArray(arr, n);
    reverseArray(arr, n);
    printf("Reversed: "); printArray(arr, n);
    return 0;
}
