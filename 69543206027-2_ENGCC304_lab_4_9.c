#include <stdio.h>

int main() {

    char str;

    scanf("%c", &str);

    switch (str)
    {
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        printf("Vowel\n");
        break;
    default:
        printf("Consonant\n");
        break;
    }
}