#include <stdio.h>

int main(void) {
    int n = 6;
    for (int i = 1; i <= n; i++) {
        int value = i;
        for (int j = 1; j <= n; j++) {
            printf("%-4d", value);
            value += i;
        }
        printf("\n");
    }
    return 0;
}
