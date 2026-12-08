#include <stdio.h>

int main(void) {
    int n, a[100], found = 0;
    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Duplicate values: ");
    for (int i = 0; i < n; i++) {
        int alreadyReported = 0;
        for (int k = 0; k < i; k++) if (a[k] == a[i]) alreadyReported = 1;
        if (alreadyReported) continue;

        int count = 0;
        for (int j = 0; j < n; j++) if (a[j] == a[i]) count++;
        if (count > 1) { printf("%d ", a[i]); found = 1; }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
