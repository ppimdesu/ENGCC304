#include <stdio.h>

int main() {
    int Age;

    scanf("%d", &Age);

    if (Age < 18) {
        printf("Minor\n");
    } else {
        printf("Adult\n");
    }

    return 0;
}