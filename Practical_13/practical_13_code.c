#include <stdio.h>

int main(void) {
    long long number, temp, reverse = 0;
    int count = 0;

    printf("Enter an integer: ");
    scanf("%lld", &number);
    temp = number;

    if (temp == 0) count = 1;
    while (temp != 0) {
        count++;
        reverse = reverse * 10 + (temp % 10);
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %lld\n", reverse);
    return 0;
}
