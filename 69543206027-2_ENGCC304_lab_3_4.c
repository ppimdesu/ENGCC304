#include <stdio.h>

int main() {
    int Num1;

    scanf("%d", &Num1);
    if (Num1 > 0) {
        printf("Positive\n");
    } else if (Num1 < 0) {
        printf("Negative\n");
    } else {
        printf("Zero\n");
    }

    return 0;
}