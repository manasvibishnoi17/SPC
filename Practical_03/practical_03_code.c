#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main(void) {
    float radius;
    printf("Enter radius: ");
    scanf("%f", &radius);

    printf("PI = %.5f\n", PI);
    printf("Area of circle = %.2f\n", PI * radius * radius);
    printf("Square of radius = %.2f\n", (float)SQUARE(radius));
    return 0;
}
