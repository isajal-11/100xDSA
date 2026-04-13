#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void init() { for (int i = 0; i < SIZE; i++) hashTable[i] = -1; }

void insert(int key) {
    int idx = key % SIZE, i = 0;
    while (hashTable[(idx + i*i) % SIZE] != -1) i++;
    hashTable[(idx + i*i) % SIZE] = key;
}

int search(int key) {
    int idx = key % SIZE, i = 0;
    while (hashTable[(idx + i*i) % SIZE] != key && i < SIZE) i++;
    return (i < SIZE) ? (idx + i*i) % SIZE : -1;
}

void display() {
    for (int i = 0; i < SIZE; i++) printf("[%d]: %d\n", i, hashTable[i]);
}

int main() {
    init();
    int keys[] = {10, 20, 35, 45, 15};
    for (int i = 0; i < 5; i++) insert(keys[i]);
    display();
    printf("Search 35: index %d\n", search(35));
    return 0;
}
