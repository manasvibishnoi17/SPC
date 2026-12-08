#include <stdio.h>

#define COLLEGE_CODE 105

int globalValue = 10;

int main(void) {
    int age = 18;
    float percentage = 91.5f;
    char grade = 'A';
    const float PI = 3.14159f;
    int localValue = 20;

    printf("Integer age: %d\n", age);
    printf("Float percentage: %.2f\n", percentage);
    printf("Character grade: %c\n", grade);
    printf("Constant PI: %.5f\n", PI);
    printf("Macro constant: %d\n", COLLEGE_CODE);
    printf("Global variable: %d\n", globalValue);
    printf("Local variable: %d\n", localValue);
    return 0;
}
