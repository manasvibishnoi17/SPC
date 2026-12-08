#include <stdio.h>

int main(void) {
    int a, b, c, maximum;
    float value;
    char letter = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", maximum);
    printf("Enter a floating-point number: ");
    scanf("%f", &value);
    printf("Float to int = %d\n", (int)value);
    printf("Int to float = %.2f\n", (float)maximum);
    printf("Character '%c' as integer code = %d\n", letter, (int)letter);
    return 0;
}
