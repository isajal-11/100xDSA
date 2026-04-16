#include <stdio.h>

int largestZeroSumSubarray(int arr[], int n) {
    int sums[200], indices[200], size = 0, maxLen = 0, ps = 0;
    sums[size] = 0; indices[size++] = -1;
    for (int i = 0; i < n; i++) {
        ps += arr[i];
        int found = 0;
        for (int j = 0; j < size; j++) {
            if (sums[j] == ps) { if (i - indices[j] > maxLen) maxLen = i - indices[j]; found = 1; break; }
        }
        if (!found) { sums[size] = ps; indices[size++] = i; }
    }
    return maxLen;
}

int main() {
    int arr[] = {15, -2, 2, -8, 1, 7, 10, 23};
    printf("Largest zero-sum subarray length: %d\n", largestZeroSumSubarray(arr, 8));
    return 0;
}
