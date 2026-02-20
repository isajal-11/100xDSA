#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) { return (*(int*)a - *(int*)b); }
int absVal(int x) { return x < 0 ? -x : x; }

int main() {
    int arr[] = {1, 60, -10, 70, -80, 85};
    int n = 6;
    qsort(arr, n, sizeof(int), compare);
    int l = 0, r = n-1, minSum = arr[0]+arr[1], rl = 0, rr = 1;
    while (l < r) {
        int s = arr[l]+arr[r];
        if (absVal(s) < absVal(minSum)) { minSum = s; rl = l; rr = r; }
        if (s < 0) l++; else if (s > 0) r--; else break;
    }
    printf("Pair: (%d, %d), sum = %d\n", arr[rl], arr[rr], minSum);
    return 0;
}
