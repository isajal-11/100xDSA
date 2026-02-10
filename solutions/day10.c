#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrome(char str[]) {
    int left = 0, right = strlen(str) - 1;
    while (left < right) {
        if (tolower(str[left]) != tolower(str[right])) return 0;
        left++; right--;
    }
    return 1;
}

int main() {
    char words[][20] = {"racecar", "hello", "madam", "level", "world"};
    for (int i = 0; i < 5; i++)
        printf("'%s': %s\n", words[i], isPalindrome(words[i]) ? "Palindrome" : "Not Palindrome");
    return 0;
}
