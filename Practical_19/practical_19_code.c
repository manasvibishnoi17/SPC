#include <stdio.h>

int isPrime(int number) {
    if (number < 2) return 0;
    for (int i = 2; i * i <= number; i++)
        if (number % i == 0) return 0;
    return 1;
}

int main(void) {
    int start, end;
    printf("Enter interval (start end): ");
    scanf("%d %d", &start, &end);
    if (start > end) { int temp = start; start = end; end = temp; }

    printf("Prime numbers: ");
    for (int n = start; n <= end; n++)
        if (isPrime(n)) printf("%d ", n);
    printf("\n");
    return 0;
}
