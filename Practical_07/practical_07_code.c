#include <stdio.h>

int main(void) {
    int a = 12, b = 5, x = 6, y = 3;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b=%d, a==b=%d, a!=b=%d\n", a>b, a==b, a!=b);
    printf("Logical: (a>b)&&(x>y)=%d, (a<b)||(x>y)=%d, !(a==b)=%d\n", (a>b)&&(x>y), (a<b)||(x>y), !(a==b));
    x += 2;
    printf("Assignment (x += 2): %d\n", x);
    printf("Pre-increment: %d\n", ++x);
    printf("Post-increment: %d\n", x++);
    printf("After post-increment: %d\n", x);
    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n", a&b, a|b, a^b, a<<1, a>>1);
    return 0;
}
