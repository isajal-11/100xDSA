#include <stdio.h>
#define SIZE 3

int diagonalSum(int M[SIZE][SIZE]) {
    int sum = 0;
    for (int i = 0; i < SIZE; i++) {
        sum += M[i][i];
        sum += M[i][SIZE-1-i];
    }
    if (SIZE % 2 == 1) sum -= M[SIZE/2][SIZE/2];
    return sum;
}

int main() {
    int M[SIZE][SIZE] = {{1,2,3},{4,5,6},{7,8,9}};
    printf("Diagonal sum: %d\n", diagonalSum(M));
    return 0;
}
