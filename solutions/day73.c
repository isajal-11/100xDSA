#include <stdio.h>

char firstNonRepeating(char *str) {
    int freq[256] = {0};
    for (int i = 0; str[i]; i++) freq[(int)str[i]]++;
    for (int i = 0; str[i]; i++) if (freq[(int)str[i]] == 1) return str[i];
    return '\0';
}

int main() {
    char str[] = "programming";
    char result = firstNonRepeating(str);
    if (result) printf("First non-repeating: %c\n", result);
    else printf("None found\n");
    return 0;
}
