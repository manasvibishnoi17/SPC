#include <stdio.h>
#include <math.h>

int main(void) {
    int number, original, digits = 0, digit;
    int sum = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);
    if (number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 0;
    }

    original = number;
    if (number == 0) digits = 1;
    for (int temp = number; temp > 0; temp /= 10) digits++;

    for (int temp = number; temp > 0; temp /= 10) {
        digit = temp % 10;
        sum += (int)pow(digit, digits);
    }

    if (sum == original) printf("%d is an Armstrong number.\n", original);
    else printf("%d is not an Armstrong number.\n", original);
    return 0;
}
