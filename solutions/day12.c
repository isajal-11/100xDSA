#include <stdio.h>
#define SIZE 3

int isSymmetric(int M[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (M[i][j] != M[j][i]) return 0;
    return 1;
}

int main() {
    int A[SIZE][SIZE] = {{1,2,3},{2,5,6},{3,6,9}};
    int B[SIZE][SIZE] = {{1,2,3},{4,5,6},{7,8,9}};
    printf("A symmetric: %s\n", isSymmetric(A) ? "Yes" : "No");
    printf("B symmetric: %s\n", isSymmetric(B) ? "Yes" : "No");
    return 0;
}
