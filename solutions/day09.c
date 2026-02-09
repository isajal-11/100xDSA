#include <stdio.h>
#include <string.h>

void mirrorName(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        char temp = str[i]; str[i] = str[n-1-i]; str[n-1-i] = temp;
    }
}

int main() {
    char names[][20] = {"ALPHA", "BRAVO", "DELTA"};
    for (int i = 0; i < 3; i++) {
        char orig[20]; strcpy(orig, names[i]);
        mirrorName(names[i]);
        printf("%s -> %s\n", orig, names[i]);
    }
    return 0;
}
