#include <stdio.h>

int main() {
    int i, num, sum = 0;

    for (i = 1; i <= 5; i++) {
        scanf("%d", &num);

        sum = sum + num;
    }

    printf("Sum = %d\n", sum);

    return 0;
}