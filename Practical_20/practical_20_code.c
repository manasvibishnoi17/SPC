#include <stdio.h>

long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) result *= i;
    return result;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a; *a = *b; *b = temp;
}

int main(void) {
    int n, x, y;
    printf("Enter a non-negative integer for factorial and prime check: ");
    scanf("%d", &n);
    if (n >= 0 && n <= 20) printf("Factorial = %lld\n", factorial(n));
    else printf("Factorial input must be between 0 and 20.\n");
    printf("%d is %sprime.\n", n, isPrime(n) ? "" : "not ");

    printf("Enter two integers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);
    return 0;
}
