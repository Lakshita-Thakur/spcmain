/*#include <stdio.h>

int main() {
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel");
            break;
        default:
            printf("Consonant");
    }

    return 0;
}*/
#include <stdio.h>

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    switch (number > 0 ? 1 : (number < 0 ? -1 : 0)) {
        case 1:
            printf("Positive");
            break;
        case -1:
            printf("Negative");
            break;
        default:
            printf("Zero");
    }

    return 0;
}