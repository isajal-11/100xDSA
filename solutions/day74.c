#include <stdio.h>
#include <string.h>

int main() {
    char candidates[][20] = {"Alice", "Bob", "Alice", "Charlie", "Bob", "Alice", "Bob", "Alice"};
    int n = 8;
    char names[10][20]; int votes[10] = {0}; int count = 0;

    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < count; j++) {
            if (strcmp(names[j], candidates[i]) == 0) { votes[j]++; found = 1; break; }
        }
        if (!found) { strcpy(names[count], candidates[i]); votes[count++] = 1; }
    }

    int maxVotes = 0, winner = 0;
    for (int i = 0; i < count; i++) if (votes[i] > maxVotes) { maxVotes = votes[i]; winner = i; }
    printf("Winner: %s with %d votes\n", names[winner], maxVotes);
    return 0;
}
