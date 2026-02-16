#include <stdio.h>
#define MAX 100

int main() {
    int arr[] = {1, 2, 3, 2, 1, 4, 3, 3, 5};
    int n = 9, freq[MAX] = {0}, visited[MAX] = {0};
    for (int i = 0; i < n; i++) freq[arr[i]]++;
    for (int i = 0; i < n; i++) {
        if (!visited[arr[i]]) { printf("%d: %d\n", arr[i], freq[arr[i]]); visited[arr[i]] = 1; }
    }
    return 0;
}
