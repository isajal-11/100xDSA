#include <stdio.h>

int countZeroSumSubarrays(int arr[], int n) {
    int sums[200], freq[200], size = 0, count = 0, ps = 0;
    sums[size] = 0; freq[size++] = 1;
    for (int i = 0; i < n; i++) {
        ps += arr[i];
        int found = 0;
        for (int j = 0; j < size; j++) {
            if (sums[j] == ps) { count += freq[j]; freq[j]++; found = 1; break; }
        }
        if (!found) { sums[size] = ps; freq[size++] = 1; }
    }
    return count;
}

int main() {
    int arr[] = {6, 3, -1, -3, 4, -2, 2, 4, 6, -12, -7};
    printf("Zero-sum subarrays: %d\n", countZeroSumSubarrays(arr, 11));
    return 0;
}
