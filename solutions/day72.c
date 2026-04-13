#include <stdio.h>
#include <string.h>

char firstRepeated(char *str) {
    int freq[256] = {0};
    for (int i = 0; str[i]; i++) {
        freq[(int)str[i]]++;
        if (freq[(int)str[i]] > 1) return str[i];
    }
    return '\0';
}

int main() {
    char str[] = "programming";
    char result = firstRepeated(str);
    if (result) printf("First repeated: %c\n", result);
    else printf("No repeated character\n");
    return 0;
}
