#include <stdio.h>

int main(void) {
    int choice, n;
    printf("1. First 10 Fibonacci numbers\n2. Sum of even numbers up to N\n3. Demonstrate break, continue and goto\nChoose: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: {
            long long a = 0, b = 1, next;
            for (int i = 0; i < 10; i++) {
                printf("%lld ", a);
                next = a + b; a = b; b = next;
            }
            printf("\n");
            break;
        }
        case 2: {
            long long sum = 0;
            printf("Enter N: "); scanf("%d", &n);
            for (int i = 2; i <= n; i += 2) sum += i;
            printf("Sum of even numbers from 1 to %d = %lld\n", n, sum);
            break;
        }
        case 3:
            printf("break example: ");
            for (int i = 1; i <= 5; i++) { if (i == 4) break; printf("%d ", i); }
            printf("\ncontinue example: ");
            for (int i = 1; i <= 5; i++) { if (i == 3) continue; printf("%d ", i); }
            printf("\ngoto example: ");
            { int i = 1; start: if (i <= 3) { printf("%d ", i); i++; goto start; } }
            printf("\n");
            break;
        default: printf("Invalid choice.\n");
    }
    return 0;
}
