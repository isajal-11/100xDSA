#include <stdio.h>
#include <string.h>

typedef struct { char name[50]; int time; } Log;

void sortLogs(Log logs[], int n) {
    Log temp;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (logs[j].time > logs[j+1].time) {
                temp = logs[j]; logs[j] = logs[j+1]; logs[j+1] = temp;
            }
}

int main() {
    Log logs[] = {{"Alice", 5}, {"Bob", 2}, {"Charlie", 8}, {"Dave", 1}};
    int n = 4;
    sortLogs(logs, n);
    for (int i = 0; i < n; i++) printf("%s -> %d\n", logs[i].name, logs[i].time);
    return 0;
}
