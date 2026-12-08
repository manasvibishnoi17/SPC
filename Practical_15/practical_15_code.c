#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    int number;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (tolower((unsigned char)ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a vowel.\n", ch); break;
        default:
            if (isalpha((unsigned char)ch)) printf("%c is a consonant.\n", ch);
            else printf("The input is not an alphabet.\n");
    }

    printf("Enter an integer: ");
    scanf("%d", &number);
    switch ((number > 0) ? 1 : (number < 0) ? -1 : 0) {
        case 1: printf("Positive number.\n"); break;
        case -1: printf("Negative number.\n"); break;
        case 0: printf("Zero.\n"); break;
    }
    return 0;
}
