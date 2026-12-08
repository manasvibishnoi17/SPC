#include <stdio.h>
#include <string.h>

void reverseString(char text[]) {
    int left = 0, right = (int)strlen(text) - 1;
    while (left < right) {
        char temp = text[left];
        text[left] = text[right];
        text[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char first[200], second[200], copy[200];
    int choice;

    printf("Enter first string: ");
    scanf(" %199[^\n]", first);
    printf("Enter second string: ");
    scanf(" %199[^\n]", second);

    do {
        printf("\n1. strlen  2. strcpy  3. strcat  4. strcmp  5. reverse  0. Exit\nChoose: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Length = %zu\n", strlen(first));
                break;
            case 2:
                strcpy(copy, first);
                printf("Copied string = %s\n", copy);
                break;
            case 3:
                if (strlen(first) + strlen(second) < sizeof(first)) {
                    strcpy(copy, first);
                    strcat(copy, second);
                    printf("Concatenated string = %s\n", copy);
                } else printf("Combined string is too long.\n");
                break;
            case 4: {
                int result = strcmp(first, second);
                if (result == 0) printf("Strings are equal.\n");
                else if (result < 0) printf("First string is lexicographically smaller.\n");
                else printf("First string is lexicographically greater.\n");
                break;
            }
            case 5:
                strcpy(copy, first);
                reverseString(copy);
                printf("Reversed first string = %s\n", copy);
                break;
            case 0:
                printf("Exiting.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);
    return 0;
}
