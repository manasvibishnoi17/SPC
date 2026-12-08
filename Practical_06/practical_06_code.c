#include <stdio.h>

int main(void) {
    int a = 15, b = 4;
    short int smallNumber = 12;
    long int largeNumber = 123456L;
    unsigned int positiveNumber = 25U;
    float x = 7.5f;

    printf("sizeof(int) = %zu bytes\n", sizeof(int));
    printf("sizeof(float) = %zu bytes\n", sizeof(float));
    printf("sizeof(char) = %zu byte\n", sizeof(char));
    printf("sizeof(short int) = %zu bytes\n", sizeof(smallNumber));
    printf("sizeof(long int) = %zu bytes\n", sizeof(largeNumber));
    printf("sizeof(unsigned int) = %zu bytes\n", sizeof(positiveNumber));
    printf("Addition = %d\nSubtraction = %d\n", a + b, a - b);
    printf("Multiplication = %d\nDivision = %d\nRemainder = %d\n", a * b, a / b, a % b);
    printf("Float value = %.2f\n", x);
    return 0;
}
