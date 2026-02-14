#include <stdio.h>
#define SIZE 3

int isIdentity(int M[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++) {
            if (i == j && M[i][j] != 1) return 0;
            if (i != j && M[i][j] != 0) return 0;
        }
    return 1;
}

int main() {
    int I[SIZE][SIZE] = {{1,0,0},{0,1,0},{0,0,1}};
    int A[SIZE][SIZE] = {{1,0,1},{0,1,0},{0,0,1}};
    printf("I is identity: %s\n", isIdentity(I) ? "Yes" : "No");
    printf("A is identity: %s\n", isIdentity(A) ? "Yes" : "No");
    return 0;
}
