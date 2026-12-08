#include <stdio.h>

int sharedValue = 100; /* Definition with external linkage */

void demonstrate(void) {
    auto int automaticValue = 1;
    static int staticValue = 1;
    register int registerValue = 1;

    printf("auto = %d, static = %d, register = %d\n",
           automaticValue, staticValue, registerValue);
    automaticValue++;
    staticValue++;
    registerValue++;
}

int main(void) {
    extern int sharedValue;
    printf("extern variable = %d\n", sharedValue);
    demonstrate();
    demonstrate();
    demonstrate();
    return 0;
}
